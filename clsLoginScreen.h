#pragma once
#include <iostream>
#include <iomanip>
#include "clsUser.h"
#include "clsMainScreen.h"
#include "Global.h"

using namespace std;



class clsLoginScreen : protected clsScreen
{

private:

	static bool _Login()
	{
		bool LoginFaild = false;
		short FalidLogin = 0;
		string UserName, Password;
		do
		{
			


			if (LoginFaild)
			{
				FalidLogin++;
					cout << "\nInvalid User Name/Password!\n";
					cout << "You Have " << (3-FalidLogin) << "Trials to login.\n\n";
				
			}
			
			if (FalidLogin == 3)
			{
				cout << "Your are Locked after 3 faild trails\n\n";
				return false;
			}


				cout << "Enter User Name? ";
				cin >> UserName;

				cout << "Enter Password? ";
				cin >> Password;


				CurrentUser = clsUser::Find(UserName, Password);
				LoginFaild = CurrentUser.IsEmpty();

			
		} while (LoginFaild);

		CurrentUser.RegisterLogin();
		clsMainScreen::ShowMainMenue();
		return true;
	}

    
	

public:

	static bool ShowLoginScreen()
	{
	  
		system("cls");
		_DrawScreenHeader("\t  Login Screen");
	   return 	_Login();
	}

};

