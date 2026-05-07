#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"
#include "../Abu-Hadhoude/clsInputValidate.h"
class clsCurrencyCalculatorScreen : protected clsScreen
{
private:
	static void _PrintCurrenciesRecord(clsCurrency Currency) {
		cout << "\n__________________________";
		cout << "\n Country      : " << Currency.Country();
		cout << "\n Currency Code: " << Currency.CurrencyCode();
		cout << "\n Currency Name: " << Currency.CurrencyName();
		cout << "\n Rate         : " << Currency.Rate();
		cout << "\n__________________________\n\n";
	}

	static void _CalculatorScreen() {
		cout << "\nPlease enter the currency code you want to convert from: ";
		string FromCurrencyCode;
		cin >> FromCurrencyCode;
		clsCurrency FromCurrency = clsCurrency::FindByCode(FromCurrencyCode);
		if (FromCurrency.IsEmpty()) {
			cout << "\nCurrency with code " << FromCurrencyCode << " not found.\n";
			return;
		}
		cout << "\nPlease enter the currency code you want to convert to: ";
		string ToCurrencyCode;
		cin >> ToCurrencyCode;
		clsCurrency ToCurrency = clsCurrency::FindByCode(ToCurrencyCode);
		if (ToCurrency.IsEmpty()) {
			cout << "\nCurrency with code " << ToCurrencyCode << " not found.\n";
			return;
		}
		cout << "\nPlease enter the amount to Exchange: ";
		double Amount;
		Amount = clsInputValidate::ReadDblNumber();

		cout << "\nConvert From: ";
		_PrintCurrenciesRecord(FromCurrency);
		cout << "\nConvert To: ";
		_PrintCurrenciesRecord(ToCurrency);

		double ConvertedAmount = (Amount / FromCurrency.Rate()) * ToCurrency.Rate();
		cout << Amount << " " << FromCurrency.CurrencyCode() << " = ";
		cout << ConvertedAmount << " " << ToCurrency.CurrencyCode() << "\n\n";
	}
public:
	static void ShowCurrencyCalculatorScreen() {
		bool WantContinue = true;
		do {
			system("cls");
			_DrawScreenHeader("\t Currency Calculator Screen");

			_CalculatorScreen();
			cout << "\nDo you want to perform another calculation? (Y/N): ";
			char Answer;
			cin >> Answer;
			WantContinue = (Answer == 'Y' || Answer == 'y');
		} while (WantContinue);
	}
};

