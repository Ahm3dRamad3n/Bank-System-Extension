#pragma once

#include <iostream>
#include <fstream>
#include "clsScreen.h"
#include "clsUser.h"
#include "../Abu-Hadhoude/clsDate.h"
#include <iomanip>
#include "clsMainScreen.h"
#include "Global.h"

class clsLoginScreen :protected clsScreen
{

private:

    static  void _Login()
    {
        bool LoginFaild = false;

        string Username, Password;

		short countInvalidLoginAttempts = 2;
        do
        {
			if (countInvalidLoginAttempts == 0)
			{
				cout << "\nYou have reached the maximum number of login attempts. Exiting...\n";
				exit(0);
			}
	
            if (LoginFaild)
            {
                cout << "\nInvlaid Username/Password!\n";
				cout << "You have " << countInvalidLoginAttempts-- << " attempts left.\n\n";
            }

            cout << "Enter Username? ";
            cin >> Username;

            cout << "Enter Password? ";
            cin >> Password;

            CurrentUser = clsUser::Find(Username, Password);

            LoginFaild = CurrentUser.IsEmpty();

        } while (LoginFaild);
        CurrentUser.SaveLoginInFile();
        clsMainScreen::ShowMainMenue();

    }

public:


    static void ShowLoginScreen()
    {
        while (true) {
            system("cls");
            _DrawScreenHeader("\t  Login Screen");
            _Login();
        }

    }

};

