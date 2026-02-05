#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsInputValidation.h"
#include "clsDepositScreen.h"
#include "clsWithdrawScreen.h"
#include "clsTotalBalancesScreen.h"
#include "clsTransferScreen.h"
#include "clsTransferLogScreen.h"

using namespace std;



class clsTransactionsScreen : protected clsScreen
{
private:
    enum enTransactionsOptions{enDeposit = 1,enWithdraw = 2,enTotalBalances = 3 , enTransfer =4,
          
        enTransferLog = 5,enMainMenue = 6};

    static short _ReadTransactionsOptions()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 6]? ";
        short Choice = clsInputValidation::ReadShortNumberBetween(1, 6, "Enter Number between 1 to 6? ");
        return Choice;
    }

    static void _ShowDepositScreen()
    {
        //cout << "\nDeposit Screen Will be here...\n";

        clsDepositScreen::ShowDepositScreen();

    }
    static void _ShowWithdrawScreen()
    {
        //cout << "\nWithdraw Screen Will be here...\n";

        clsWithdrawScreen::ShowWithdrawScreen();

    }
    static void _ShowTotalBalancesScreen()
    {
        //cout << "\nTotal Balances Screen Will be here...\n";
        clsTotalBalancesScreen::ShowTotalBalancesScreen();

    }
    static void _ShowTransferScreen()
    {
        //cout << "\nTransfer Screen Will be here...\n";
        clsTransferScreen::ShowTransferScreen();

    }

    static void _ShowTransferLogScreen()
    {
        //cout << "\nTransfer Log Screen Will be here...\n";
        clsTransferLogScreen::ShowTransferLogScreen();
    }

    

    static void _GoBackToTransactionsMenue()
    {
        cout << setw(37) << left << "" << "\n\tPress any key to go back to Transactions Menue...\n";

        system("pause>0");
        ShowTransactionsMenueScreen();
    }

    static void _PerfromTransactionsMenueOptions(enTransactionsOptions TransactionsOptions)
    {
        switch (TransactionsOptions)
        {
        case enTransactionsOptions::enDeposit:
        {
            system("cls");
            _ShowDepositScreen();
            _GoBackToTransactionsMenue();
                break;

        }
        case enTransactionsOptions::enWithdraw:
        {
            system("cls");
            _ShowWithdrawScreen();
            _GoBackToTransactionsMenue();
            break;
        }
        case enTransactionsOptions::enTotalBalances:
        {
            system("cls");
            _ShowTotalBalancesScreen();
            _GoBackToTransactionsMenue();
            break;
        }
        case enTransactionsOptions::enTransfer:
        {
            system("cls");
            _ShowTransferScreen();
            _GoBackToTransactionsMenue();
            break;
        }
        case enTransactionsOptions::enTransferLog:
        {
            system("cls");
            _ShowTransferLogScreen();
            _GoBackToTransactionsMenue();
            break;
            
        }
        case enTransactionsOptions::enMainMenue:
        {
 
        }
        
        }
    }


public:
	
	static void ShowTransactionsMenueScreen()
	{

        if (!CheckAccessRights(clsUser::enPermissions::enpTransactions))
        {
            return;
        }


        system("cls");
        _DrawScreenHeader("\t  Transactions Screen");

        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t\tTransactions Menue\n";
        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t[1] Deposit.\n";
        cout << setw(37) << left << "" << "\t[2] Withdraw.\n";
        cout << setw(37) << left << "" << "\t[3] Total Balances.\n";
        cout << setw(37) << left << "" << "\t[4] Transfer.\n";
        cout << setw(37) << left << "" << "\t[5] Transfer Log.\n";
        cout << setw(37) << left << "" << "\t[6] Main Menue.\n";
        cout << setw(37) << left << "" << "===========================================\n";
        _PerfromTransactionsMenueOptions((enTransactionsOptions)_ReadTransactionsOptions());
	}

};

