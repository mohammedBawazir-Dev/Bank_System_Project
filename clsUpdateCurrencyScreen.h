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


class clsUpdateCurrencyScreen : protected clsScreen
{
private:

	static float _ReadRate()
	{
		cout << "\nEnter New Rate: ";
		float NewRate = 0;
		NewRate = clsInputValidation::ReadFloatNumber();
		return NewRate;
	}
	static void _PrintCurrencyCard(clsCurrency Currency)
	{
		cout << "\nCurrncy Card:";
		cout << "\n_________________________________________\n";
		cout << "\nCountry      :" << Currency.Country();
		cout << "\nCode         :" << Currency.CurrencyCode();
		cout << "\nName         :" << Currency.CurrencyName();
		cout << "\nRate(1$)     :" << Currency.Rate();
		cout << "\n_________________________________________\n";

	}


public:


	static void ShowUpdateCurrencyScreen()
	{
		_DrawScreenHeader("\tUpdate Currency Screen");
		string CurrencyCode = "";

		cout << "\nPlease Enter Currency Code: ";
		CurrencyCode = clsInputValidation::ReadString();

		while (!clsCurrency::IsCurrencyExist(CurrencyCode))
		{
			cout << "\nCurrency Code is not found, choose another one: ";
			CurrencyCode = clsInputValidation::ReadString();
		}

		clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);
		_PrintCurrencyCard(Currency);

		cout << "\nAre You Sure to Updte the rate of this Currency y/n?";

		char Answer = 'n';
		cin >> Answer;

		if (Answer == 'y' || Answer == 'Y')
		{
			cout << "\n\nUpdate Currency Rate: ";
			cout << "\n________________________\n";

			Currency.UpdateRate(_ReadRate());
			cout << "\nCurrency Rate Updated Successfully :-)\n";
			_PrintCurrencyCard(Currency);
		}
   		

	}

};
