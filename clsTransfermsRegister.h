#pragma once
#include <iostream>
#include "clsScreen.h"
#include "../Abu-Hadhoude/clsString.h"
#include <iomanip>
#include <vector>
#include <fstream>
#include "clsUser.h"
class clsTransfermsRegister : protected clsScreen
{
private:
	static vector<vector<string>> _LoadTransfermsListFromFile()
	{
		vector<vector<string>> vTransfermsList;
		fstream TransfermsFile;
		TransfermsFile.open("TransfermsRegister.txt", ios::in);
		if (TransfermsFile.is_open())
		{
			string Line;
			while (getline(TransfermsFile, Line))
			{
				vector<string> vRecord;
				vRecord = clsString::Split(Line, ",");
				vTransfermsList.push_back(vRecord);
			}
			TransfermsFile.close();
		}
		else {
			cout << "Error opening TransfermsRegister.txt file!" << endl;
			exit(1);
		}
		return vTransfermsList;
	}
	static void _PrintTransfermsRecordLine(const vector<string>& record)
	{
		cout << setw(8) << left << "" << "| " << left << setw(10) << record[0];
		cout << "| " << left << setw(10) << record[1];
		cout << "| " << left << setw(15) << record[2];
		cout << "| " << left << setw(12) << record[3];
		cout << "| " << left << setw(10) << record[4];
		cout << "| " << left << setw(10) << record[5];
		cout << "| " << left << setw(10) << record[6];
		cout << "| " << left << setw(10) << record[7] << endl;
	}
public:
	static void ShowTransfermsRegister()
	{
		if (!CheckAccessRights(clsUser::enPermissions::pTransferms))
		{
			return; // Exit the function if access is denied
		}

		system("cls");
		vector<vector<string>> vTransfermsList = _LoadTransfermsListFromFile();
		string title = "\tTransferms Register List Screen";
		string subTitle = "\t    (" + to_string(vTransfermsList.size()) + ") Transfer(s).";
		_DrawScreenHeader(title, subTitle);
		cout << setw(8) << left << "" << "\n\t_______________________________________________________";
		cout << "______________________________________________\n" << endl;
		cout << setw(8) << left << "" << "| " << left << setw(10) << "Date";
		cout << "| " << left << setw(10) << "Time";
		cout << "| " << left << setw(15) << "Transfer Value";
		cout << "| " << left << setw(12) << "From Account";
		cout << "| " << left << setw(10) << "F Balance";
		cout << "| " << left << setw(10) << "To Account";
		cout << "| " << left << setw(10) << "T Balance";
		cout << "| " << left << setw(10) << "By User";
		cout << setw(8) << left << "" << "\n\t_______________________________________________________";
		cout << "______________________________________________\n" << endl;

		if (vTransfermsList.size() == 0)
			cout << "\t\t\t\tNo Transfer Records Available In the System!";
		else {
			for (const auto& record : vTransfermsList)
				_PrintTransfermsRecordLine(record);

			cout << setw(8) << left << "" << "\n\t_______________________________________________________";
			cout << "______________________________________________\n" << endl;
		}
	}
	
};

