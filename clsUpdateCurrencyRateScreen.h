#pragma once
#include <iostream>
#include "clsScreen.h"
#include "../Abu-Hadhoude/clsInputValidate.h"
#include "clsCurrency.h"
using namespace std;
class clsUpdateCurrencyRateScreen : protected clsScreen
{
private:
	static void _PrintCurrenciesRecord(clsCurrency Currency)
	{
		cout << "\nCurrency Card:";
		cout << "\n__________________________";
		cout << "\n Country      : " << Currency.Country();
		cout << "\n Currency Code: " << Currency.CurrencyCode();
		cout << "\n Currency Name: " << Currency.CurrencyName();
		cout << "\n Rate         : " << Currency.Rate();
		cout << "\n__________________________\n";
	}

	static void _UpdateCurrencyRate()
	{
		string CurrencyCode;
		cout << "\nEnter Currency Code to Update Rate: ";
		cin >> CurrencyCode;
		clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);
		if (Currency.IsEmpty())
		{
			cout << "\nCurrency with Code: " << CurrencyCode << " not found!\n";
			return;
		}
		_PrintCurrenciesRecord(Currency);
		cout << "Enter New Rate for " << CurrencyCode << ": ";
		double NewRate = clsInputValidate::ReadDblNumber();
		cout << "Are you sure you want to update the rate to " << NewRate << "? (y/n): ";
		char Confirmation;
		cin >> Confirmation;
		if (Confirmation != 'y' && Confirmation != 'Y')
		{
			cout << "\nCurrency Rate Update Cancelled.\n";
			return;
		}
		Currency.UpdateRate(NewRate);
		cout << "\nCurrency Rate Updated Successfully!\n";
		_PrintCurrenciesRecord(Currency);
	}
public:
	static void ShowUpdateCurrencyRateScreen()
	{
		_DrawScreenHeader("\t Update Currency Rate Screen");
		_UpdateCurrencyRate();
		
	}
};

