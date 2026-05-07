#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"
#include <fstream>
#include <iomanip>

class clsCurrenciesListScreen : protected clsScreen
{
private:
	static void _printCurrenciesRecord(clsCurrency Currency)
	{
		cout << setw(8) << left << "" << "| " << setw(30) << left << Currency.Country();
		cout << "| " << setw(10) << left << Currency.CurrencyCode();
		cout << "| " << setw(45) << left << Currency.CurrencyName();
		cout << "| " << setw(10) << left << Currency.Rate();
		cout << endl;
	}
public:
	static void ShowCurrenciesList()
	{
		if (!CheckAccessRights(clsUser::enPermissions::pListClients))
		{
			return; // Exit the function if access is denied
		}
		vector <clsCurrency> vCurrencies = clsCurrency::GetCurrenciesList();
		string Title = "\t  Currencies List Screen";
		string SubTitle = "\t    (" + to_string(vCurrencies.size()) + ") Currency(s).";
		_DrawScreenHeader(Title, SubTitle);
		cout << setw(8) << left << "" << "\n\t_______________________________________________________";
		cout << "_____________________________________________\n" << endl;
		cout << setw(8) << left << "" << "| " << left << setw(30) << "Country";
		cout << "| " << left << setw(10) << "Code";
		cout << "| " << left << setw(45) << "Currency Name";
		cout << "| " << left << setw(10) << "Rate";
		cout << setw(8) << left << "" << "\n\t_______________________________________________________";
		cout << "_____________________________________________\n" << endl;
		if (vCurrencies.size() == 0)
			cout << "\t\t\t\tNo Currencies Available In the System!";
		else {
			for (clsCurrency Currency : vCurrencies)
			{
				_printCurrenciesRecord(Currency);
			}
		}

		cout << setw(8) << left << "" << "\n\t_______________________________________________________";
		cout << "_____________________________________________\n" << endl;

	}
};

