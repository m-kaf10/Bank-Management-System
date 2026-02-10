#include "clsLoginScreen.h"


bool clsLoginScreen::_login()
{
	bool LoginFailed = false;

	string Username, Password;
	short trials = 3;
	do
	{
		if (LoginFailed) 
		{
			cout << "\n Invalid Username/Password!\n\n";
			cout << " You have " << trials << " trials to Login. \n";
		}
		trials--;
		

		Username = clsInputValidate::ReadString("Enter a username: \n");
		Password = clsInputValidate::ReadString("Enter Password: \n");

		CurrentUser = clsUser::Find(Username, Password);

		LoginFailed = CurrentUser.IsEmpty();
		
		if (trials == 0) {

			cout << "You are locked after 3 failed attempts to login. ";
			return false;
		}
	
	} while (LoginFailed);

	clsLoginRecords::SaveLoginRecord();
	clsMainScreen::ShowMainMenu();

	return true;
}

bool clsLoginScreen::ShowLoginScreen()
{
	system("cls");

	_DrawScreenHeader("\t   Login Screen");
	return _login();
}
