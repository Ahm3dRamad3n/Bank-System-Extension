#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsUser.h"
#include "clsBankClient.h"
#include "../Abu-Hadhoude/clsInputValidate.h"
#include "Global.h"

class clsTransfermsScreen : protected clsScreen
{
public:
	static void ShowTransfermsScreen()
	{
		system("cls");
		_DrawScreenHeader("\t  Transferms Screen");
		cout << "please enter the account number to transfer from: ";
		string accountNumber = clsInputValidate::ReadString("From Account Number: ");
		while (!clsBankClient::IsClientExist(accountNumber))
		{
			cout << "\nClient with [" << accountNumber << "] does not exist.\n";
			accountNumber = clsInputValidate::ReadString("From Account Number: ");
		}
		clsBankClient fromClient = clsBankClient::Find(accountNumber);
		cout << "\n\nFrom Client Card:";
		cout << "\n___________________";
		cout << "\nFull Name   : " << fromClient.FullName();
		cout << "\nEmail       : " << fromClient.Email;
		cout << "\nPhone       : " << fromClient.Phone;
		cout << "\nAcc. Number : " << fromClient.AccountNumber();
		cout << "\nBalance     : " << fromClient.AccountBalance;
		cout << "\n___________________\n";

		cout << "\nplease enter the account number to transfer to: ";
		string toAccountNumber = clsInputValidate::ReadString("To Account Number: ");
		while (!clsBankClient::IsClientExist(toAccountNumber))
		{
			cout << "\nClient with [" << toAccountNumber << "] does not exist.\n";
			toAccountNumber = clsInputValidate::ReadString("To Account Number: ");
		}
		clsBankClient toClient = clsBankClient::Find(toAccountNumber);
		cout << "\n\nTo Client Card:";
		cout << "\n___________________";
		cout << "\nFull Name   : " << toClient.FullName();
		cout << "\nEmail       : " << toClient.Email;
		cout << "\nPhone       : " << toClient.Phone;
		cout << "\nAcc. Number : " << toClient.AccountNumber();
		cout << "\n________________";

		cout << "\n\nPlease enter the amount to transfer: ";
		double transferAmount = clsInputValidate::ReadDblNumber("Transfer Amount: ");
		while (transferAmount <= 0 || transferAmount > fromClient.AccountBalance)
		{
			cout << "\nInvalid transfer amount. Please enter a valid amount: ";
			transferAmount = clsInputValidate::ReadDblNumber("Transfer Amount: ");
		}

		cout << "\nAre you sure you want to transfer " << transferAmount << " from "
			<< fromClient.FullName() << " to " << toClient.FullName() << "? (Y/N): ";
		char confirmation;  cin >> confirmation;
		while (toupper(confirmation) != 'Y' && toupper(confirmation) != 'N')
		{
			cout << "\nInvalid input. Please enter Y or N: ";
			cin >> confirmation;
		}
		if (toupper(confirmation) == 'N')
		{
			cout << "\nTransfer cancelled.";
			return;
		}
		fromClient.Withdraw(transferAmount);
		toClient.Deposit(transferAmount);

		CurrentUser.SaveTransfermsInFile(fromClient , toClient , transferAmount);
		cout << "\nTransfer successful!";
		cout << "\nFrom Client New Balance: " << fromClient.AccountBalance;
	}

};

