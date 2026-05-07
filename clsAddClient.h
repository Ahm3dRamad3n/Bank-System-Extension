#pragma once
#include "clsScreen.h"
#include "clsBankClient.h"
#include "../Abu-Hadhoude/clsInputValidate.h"
class clsAddClient : protected clsScreen
{
public:
	static void AddClient()
	{
		if (!CheckAccessRights(clsUser::enPermissions::pAddNewClient))
		{
			return; // Exit the function if access is denied
		}

		string title = "\t Add New Client";
		_DrawScreenHeader(title);
		cout << "\nEnter the Account Number: ";
		string AccountNumber = clsInputValidate::ReadString("Account Number", true, 4, 8);
		while (clsBankClient::IsClientExist(AccountNumber))
		{
			cout << "\nAccount Number already exists, please enter a different Account Number: ";
			AccountNumber = clsInputValidate::ReadString("Account Number", true, 4, 8);
		}
		clsBankClient NewClient = clsBankClient::GetAddNewClientObject(AccountNumber);
		NewClient.FirstName = clsInputValidate::ReadString("First Name", true, 2, 15);
		NewClient.LastName = clsInputValidate::ReadString("Last Name", true, 2, 15);
		NewClient.Email = clsInputValidate::ReadString("Email", true, 10, 30);
		NewClient.Phone = clsInputValidate::ReadString("Phone", true, 11, 11);
		NewClient.SetPinCode(clsInputValidate::ReadString("Pin Code", true, 8, 10));
		NewClient.SetAccountBalance(0.0f); // Initial balance set to 0
		if (NewClient.Save() == clsBankClient::enSaveResults::svSucceeded)
		{
			cout << "\nNew Client Added Successfully!\n";
		}
		else
		{
			cout << "\nFailed to Add New Client.\n";
		}
	}
};

