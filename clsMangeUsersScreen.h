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
#include "clsListUsersScreen.h"
#include "clsAddNewUser.h"
#include "clsDeleteUserScreen.h"
#include "clsUpdateUserScreen.h"
#include "clsFindUserScreen.h"
using namespace std;



class clsMangeUsersScreen : protected clsScreen
{
private:

    enum enMangeUsersOptions{enShowListUser = 1,enShowAddUser = 2,enShowDeleteUser = 3,
    enSowUpdateUser = 4,enShowFindUser = 5,enShowMainMenue = 6};

    static short _ReadMangeUsersOptions()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 6]? ";
        short Choice = clsInputValidation::ReadShortNumberBetween(1, 6, "Enter Number between 1 to 6? ");
        return Choice;
    }

    static void _GoBackToMangeUsersMenue()
    {
        cout << setw(37) << left << "" << "\n\tPress any key to go back to Mange Users Menue...\n";

        system("pause>0");
        ShowMangeUsersMenueScreen();
    }
    static void _ShowListUsers()
    {
        //cout << "\nList User Screen Will be here...\n";

        clsListUsersScreen::ShowListUsersScreen();
    }
    static void _ShowAddNewUser()
    {
        //cout << "\nAdd New User Screen Will be here...\n";
        clsAddNewUser::ShowAddNewUser();
    }
    static void _ShowDeleteUser()
    {
        //cout << "\nDelete User Screen Will be here...\n";
        clsDeleteUserScreen::ShowDeleteUserScreen();

    }
    static void _ShowUpdateUser()
    {
        //cout << "\nUpdate User Screen Will be here...\n";
        clsUpdateUserScreen::ShowUpdateUserScreen();
    }
    static void _ShowFindUser()
    {
        //cout << "\nFind User Screen Will be here...\n";
        clsFindUserScreen::ShowFindUserScreen();

    }

    static void _PerfromMangeUsersMenueOptions(enMangeUsersOptions MangeUsers)
    {
        switch (MangeUsers)
        {
        case enMangeUsersOptions::enShowListUser:
        {
            system("cls");
            _ShowListUsers();
            _GoBackToMangeUsersMenue();
            break;

        }
        case enMangeUsersOptions::enShowAddUser:
        {
            system("cls");
            _ShowAddNewUser();
            _GoBackToMangeUsersMenue();
            break;
        }
        case enMangeUsersOptions::enShowDeleteUser:
        {
            system("cls");
            _ShowDeleteUser();
            _GoBackToMangeUsersMenue();
            break;
        }
        case enMangeUsersOptions::enSowUpdateUser:
        {
            system("cls");
            _ShowUpdateUser();
            _GoBackToMangeUsersMenue();
            break;
        }
        case enMangeUsersOptions::enShowFindUser:
        {
            system("cls");
            _ShowFindUser();
            _GoBackToMangeUsersMenue();
            break;

        }
        case enMangeUsersOptions::enShowMainMenue:
        {

        }
        }

    }

public:


    static void ShowMangeUsersMenueScreen()
    {
        if (!CheckAccessRights(clsUser::enPermissions::enpMangeUser))
        {
            return;
        }

        system("cls");
        _DrawScreenHeader("\t  Mange Users Screen");

        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t\tMange Users Menue\n";
        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t[1] List Users.\n";
        cout << setw(37) << left << "" << "\t[2] Add New User.\n";
        cout << setw(37) << left << "" << "\t[3] Delete User.\n";
        cout << setw(37) << left << "" << "\t[4] Update User.\n";
        cout << setw(37) << left << "" << "\t[5] Find User.\n";
        cout << setw(37) << left << "" << "\t[6] Main Menue.\n";
        cout << setw(37) << left << "" << "===========================================\n";
        _PerfromMangeUsersMenueOptions((enMangeUsersOptions)_ReadMangeUsersOptions());
    }
    
};

