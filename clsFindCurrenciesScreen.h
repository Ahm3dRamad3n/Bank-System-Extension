#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"
#include "../Abu-Hadhoude/clsInputValidate.h"
class clsFindCurrenciesScreen : protected clsScreen
{
private:
	enum enFindCurrenciesOptions {
		eFindByCode = 1, eFindByCountry = 2
	};
	static short _ReadMainMenueOption() {
		cout << "\n\tChoose what do you want to do? [1 to 2]? ";
		short Choice = clsInputValidate::ReadShortNumberBetween(1, 2, "Enter Number between 1 to 2? ");
		return Choice;
	}
	static void _PerfromMainMenueOption(enFindCurrenciesOptions FindCurrenciesOption) {
		switch (FindCurrenciesOption) {
		case enFindCurrenciesOptions::eFindByCode:
			_FindByCode();
			break;
		case enFindCurrenciesOptions::eFindByCountry:
			_FindByCountry();
			break;
		}
	}
	static void _PrintCurrenciesRecord(clsCurrency Currency) {
		cout << "\nCurrency Found:\n";
		cout << "__________________________\n";
		cout << " Country      : " << Currency.Country() << "\n";
		cout << " Currency Code: " << Currency.CurrencyCode() << "\n";
		cout << " Currency Name: " << Currency.CurrencyName() << "\n";
		cout << " Rate         : " << Currency.Rate() << "\n";
		cout << "__________________________\n";
	}

	static void _FindByCode() {
		string Code;
		cout << "\n\tEnter Currency Code: ";
		cin >> Code;
		clsCurrency Currency = clsCurrency::FindByCode(Code);
		if (!Currency.IsEmpty()) {
			_PrintCurrenciesRecord(Currency);
		}
		else {
			cout << "\n\tNo Currency Found with Code: " << Code << "\n";
		}
	}

	static void _FindByCountry() {
		string Country;
		cout << "\n\tEnter Country Name: ";
		cin.ignore();
		getline(cin, Country);
		clsCurrency Currency = clsCurrency::FindByCountry(Country);
		if (!Currency.IsEmpty()) {
			_PrintCurrenciesRecord(Currency);
		}
		else {
			cout << "\n\tNo Currency Found for Country: " << Country << "\n";
		}
	}

public:
	static void FindCurrencies() {
		_DrawScreenHeader("\t  Find Currencies Screen", "   Find Currency By Code or Country");
		cout << "\tFind By: [1] Code 'or' [2] Country ?\n";
		_PerfromMainMenueOption((enFindCurrenciesOptions)_ReadMainMenueOption());
	}
};

