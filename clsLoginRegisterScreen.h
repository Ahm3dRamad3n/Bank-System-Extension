#pragma once
#include <iostream>
#include "../Abu-Hadhoude/clsString.h"
#include "clsScreen.h"
#include <iomanip>
#include <vector>
#include <fstream>
class clsLoginRegisterScreen : protected clsScreen
{
private:
	static vector<vector<string>> _LoadLoginListFromFile()
	{
		vector<vector<string>> vLoginList;
		fstream LoginFile;
		LoginFile.open("LoginRegister.txt", ios::in);
		if (LoginFile.is_open())
		{
			string Line;
			while (getline(LoginFile, Line))
			{
				vector<string> vRecord;
				vRecord = clsString::Split(Line, ",");
				vLoginList.push_back(vRecord);
			}
			LoginFile.close();
		}
		else {
			cout << "Error opening LoginRegister.txt file!" << endl;
			exit(1);
		}
		return vLoginList;
	}
	static void _PrintUserRecordLine(const vector<string>& record)
	{
		cout << setw(8) << left << "" << "| " << left << setw(25) << record[0];
		cout << "| " << left << setw(10) << record[1];
		cout << "| " << left << setw(15) << record[2];
		cout << "| " << left << setw(15) << record[3];
		cout << "| " << left << setw(20) << record[4] << endl;
	}
public:
	static void ShowLoginListScreen()
	{
		system("cls");
		vector<vector<string>> vLoginList = _LoadLoginListFromFile();
		string title = "\tLogin/Register List Screen";
		string subTitle = "\t    (" + to_string(vLoginList.size()) + ") Login(s).";
		_DrawScreenHeader(title, subTitle);
		cout << setw(8) << left << "" << "\n\t_______________________________________________________";
		cout << "______________________________________________\n" << endl;
		cout << setw(8) << left << "" << "| " << left << setw(25) << "Full Name";
		cout << "| " << left << setw(10) << "User";
		cout << "| " << left << setw(15) << "Date";
		cout << "| " << left << setw(15) << "Time";
		cout << "| " << left << setw(20) << "Permissions";
		cout << setw(8) << left << "" << "\n\t_______________________________________________________";
		cout << "______________________________________________\n" << endl;
		if (vLoginList.size() == 0)
			cout << "\t\t\t\tNo Login Records Available In the System!";
		else
		{
			for (const auto& record : vLoginList)
			{
				_PrintUserRecordLine(record);
			}
			cout << setw(8) << left << "" << "\n\t_______________________________________________________";
			cout << "______________________________________________\n" << endl;
		}
	}
};

