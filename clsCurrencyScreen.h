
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
#include "clsCurrenciesListScreen.h"
#include "clsFindCurrency.h"
#include "clsUpdateCurrencyScreen.h"
#include "clsCurrencyCalculatorScreen.h"


using namespace std;

class clsCurrencyScreen : protected clsScreen
{
private:

	enum enCurrencyOptions{enListCurrencies = 1,enFindCurrency = 2,
	enUpdateRate = 3,enCurrencyCalculator = 4,enMainMenue = 5};

	static short _ReadCurrencyOptions()
	{
		cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 5]?";
		short Choose = clsInputValidation::ReadShortNumberBetween(1, 5, "Enter Number Between [1 to 5]?");

		return Choose;
	}

	static void _GoBackToCurrencyScreenMenue()
	{
		cout << setw(37) << left << "" << "\n\tPress any key to go back to Currency Screen Menue...\n";

		system("pause>0");
		ShowCurrencyScreen();
	}

	static void _ShowListCurrencies()
	{
		//cout << "\nList Currencies Screen Will be here...\n";

		clsCurrenciesListScreen::ShowCurrenciesListScreen();
	}

	static void _ShowFindCurrency()
	{
		//cout << "\nFind Currency Screen Will be here...\n";
		clsFindCurrency::ShowFindCurrencyScreen();

	}

	static void _ShowUpdateRate()
	{
		//cout << "\nUpdate Rate Screen Will be here...\n";
		clsUpdateCurrencyScreen::ShowUpdateCurrencyScreen();

	}

	static void _ShowCurrencyCalculator()
	{
		//cout << "\nCurrency Calculator Screen Will be here...\n";
		clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen();

	}

	static void PerFormCurrencyMenueOptions(enCurrencyOptions Options)
	{
		switch (Options)
		{
		case enCurrencyOptions::enListCurrencies:
		{
			system("cls");
			_ShowListCurrencies();
			_GoBackToCurrencyScreenMenue();
			break;
		}
		case enCurrencyOptions::enFindCurrency:
		{
			system("cls");
			_ShowFindCurrency();
			_GoBackToCurrencyScreenMenue();
			break;
		}
		case enCurrencyOptions::enUpdateRate:
		{
			system("cls");
			_ShowUpdateRate();
			_GoBackToCurrencyScreenMenue();
			break;
		}
		case enCurrencyOptions::enCurrencyCalculator:
		{
			system("cls");
			_ShowCurrencyCalculator();
			_GoBackToCurrencyScreenMenue();
			break;
		}
		case enCurrencyOptions::enMainMenue:
		{

		}

		}
	}

public:

	static void ShowCurrencyScreen()
	{
		if (!CheckAccessRights(clsUser::enPermissions::enpCurrency))
		{
			return;
		}

		system("cls");
		_DrawScreenHeader("\tCurrency Exhange Main Screen");
		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t\tCurrency Exhange Menue\n";
		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t[1] List Currencies.\n";
		cout << setw(37) << left << "" << "\t[2] Find Currency.\n";
		cout << setw(37) << left << "" << "\t[3] Update Rate.\n";
		cout << setw(37) << left << "" << "\t[4] Currency Calculator.\n";
		cout << setw(37) << left << "" << "\t[5] Main Menue.\n";
		cout << setw(37) << left << "" << "===========================================\n";
		PerFormCurrencyMenueOptions((enCurrencyOptions) _ReadCurrencyOptions());
	}

};

