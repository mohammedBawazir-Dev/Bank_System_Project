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


class clsFindCurrency : protected clsScreen
{

private:

	static void _ShowResult(clsCurrency Currncy)
	{
		if (!Currncy.IsEmpty())
		{
			cout << "\nCurrncy Found :-)\n";
			_PrintCurrency(Currncy);
		}
		else
		{
			cout << "\nCurrency was not Found :-(\n";
		}
	}

	static void  _PrintCurrency(clsCurrency Currency)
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

	static void ShowFindCurrencyScreen()
	{
		_DrawScreenHeader("\tFind Currency Screen");

		cout << "\nFind By : [1] Code or [2] Country ? ";

		short Answer = 1;
		cin >> Answer;
		if (Answer == 1)
		{
			string Code;
			cout << "\nPlease Enter CurrencyCode: ";
			Code = clsInputValidation::ReadString();
			clsCurrency Currency = clsCurrency::FindByCode(Code);
			_ShowResult(Currency);
		}

		else
		{
			string Country;
			cout << "\nPlease Enter CurrencyCountry: ";
			Country = clsInputValidation::ReadString();
			clsCurrency Currency = clsCurrency::FindByCountry(Country);
			_ShowResult(Currency);

		}



	

		
	}
};

