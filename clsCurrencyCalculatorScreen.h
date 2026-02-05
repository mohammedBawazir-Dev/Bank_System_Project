#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsInputValidation.h"
#include <string>
#include <vector>
#include "clsUtil.h"
#include "clsCurrency.h"
#include "clsUser.h"

using namespace std;




class clsCurrencyCalculatorScreen : protected clsScreen
{
private:

	static void _PrintCurrency(clsCurrency Currency,string Title = "Convert Card:")
	{
		cout << "\n" << Title;
		cout << "\n_____________________________________";
		cout << "\nCountry       :" << Currency.Country();
		cout << "\nCode          :" << Currency.CurrencyCode();
		cout << "\nName          :" << Currency.CurrencyName();
		cout << "\n(Rate/1$)     :" << Currency.Rate();
		cout << "\n_____________________________________\n";

	}

	static void _PrintCalCulatorResults(float Amount, clsCurrency Currency1, clsCurrency Currency2)
	{
		_PrintCurrency(Currency1,"Convert From:");
		float AmountInUSD = Currency1.ConvertToUSD(Amount);

		cout << Amount << " " << Currency1.CurrencyCode() << " = " << AmountInUSD << "USD\n";
		if (Currency2.CurrencyCode() == "USD")
		{
			return;

		}

		cout << "\nConvert from USD to:\n";

		_PrintCurrency(Currency2, "To");
		
		float AmountInCurrency2 = Currency1.ConvertToOtherCurrency(Amount, Currency2);
		cout << Amount << " " << Currency1.CurrencyCode() << " = " <<
			AmountInCurrency2 << " "<<Currency2.CurrencyCode();

	}

	static float _ReadAmount()
	{
		cout << "\nEnter Amount to Exchange: ";
		float Amount = 0;
		Amount = clsInputValidation::ReadFloatNumber();

		return Amount;
	}

	static clsCurrency _GetCurrency(string Message)
	{
		string CurrencyCode;
		cout << Message << endl;
		CurrencyCode = clsInputValidation::ReadString();

		while (!clsCurrency::IsCurrencyExist(CurrencyCode))
		{
			cout << "\nCurrency is not found, choose another one: ";
			CurrencyCode = clsInputValidation::ReadString();
		}

		clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);
		return Currency;
	}


	
public:


	static void ShowCurrencyCalculatorScreen()
	{
		
		char Con = 'y';

		while (Con == 'y' || Con == 'Y')
		{
			system("cls");
			_DrawScreenHeader("\tCalculator Currency Screen");
			clsCurrency CurrencyFrom = _GetCurrency("\nPlease Enter Currency1 Code:");
			clsCurrency CurrencyTo = _GetCurrency("\nPlease Enter Currency2 Code:");
			float Amount = _ReadAmount();

			_PrintCalCulatorResults(Amount, CurrencyFrom, CurrencyTo);

			cout << "\nDo You want to perform another calculator? y/n ? ";
			cin >> Con;

		}

	

	}

};

