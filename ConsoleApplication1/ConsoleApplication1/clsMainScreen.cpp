#include "clsMainScreen.h"


short clsMainScreen::_ReadMainMenuOption()
{
    cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 10]? ";
    short Choice = clsInputValidate::ReadShortNumberBetween(1, 10, "Enter Number between 1 to 10? ");
    return Choice;
}

void clsMainScreen::GoBackToMainMenu()
{
    cout << setw(37) << left << "" << "\n\tPress any key to go back to Main Menue...\n";

    system("pause>0");
    ShowMainMenu();
}

void clsMainScreen::_ShowAllClientsScreen()
{
    clsClientListScreen::ShowClientsList();

}

void clsMainScreen::_ShowAddNewClientsScreen()
{
    /*cout << "\nAdd New Client Screen Will be here...\n";*/
    clsAddNewClientScreen::ShowAddNewClientScreen();
}

void clsMainScreen::_ShowDeleteClientScreen()
{
    /*cout << "\nDelete Client Screen Will be here...\n";*/
    clsDeleteClientScreen::ShowDeleteClientScreen();
}

void clsMainScreen::_ShowUpdateClientScreen()
{
 /*   cout << "\nUpdate Client Screen Will be here...\n";*/
    clsUpdateClientScreen::ShowUpdateClientScreen();
}

void clsMainScreen::_ShowFindClientScreen()
{
  /*  cout << "\nFind Client Screen Will be here...\n";*/
    clsFindClientScreen::ShowFindClientScreen();

}

void clsMainScreen::_ShowTransactionsMenue()
{
    clsTransactionsMenuScreen::ShowTransactionsMenu();

}

void clsMainScreen::_ShowManageUsersMenue()
{
    //cout << "\nUsers Menue Will be here...\n";
    clsManageUsersScreen::ShowManageUsersMenu();

}

void clsMainScreen::_ShowUsersRegisterRecord()
{
    clsLoginRegisterScreen::ShowUsersRegistList();
}

void clsMainScreen::_ShowCurrencyExchangeMainScreen()
{
    clsCurrencyExchangeMainScreen::ShowCurrenciesMenue();
}



void clsMainScreen::_Logout()
{
    /*cout << "\nEnd Screen Will be here...\n";*/
    CurrentUser = clsUser::Find("", "");


}

//void clsMainScreen::_Login()
//{
//    clsLoginScreen::ShowLoginScreen();
//}

void clsMainScreen::_PerfromMainMenueOption(enMainMenueOptions MainMenueOption)
{
    switch (MainMenueOption)
    {
    case enMainMenueOptions::eListClients:
    {
        system("cls");
        _ShowAllClientsScreen();
        GoBackToMainMenu();
        break;
    }
    case enMainMenueOptions::eAddNewClient:
        system("cls");
        _ShowAddNewClientsScreen();
        GoBackToMainMenu();
        break;

    case enMainMenueOptions::eDeleteClient:
        system("cls");
        _ShowDeleteClientScreen();
        GoBackToMainMenu();
        break;

    case enMainMenueOptions::eUpdateClient:
        system("cls");
        _ShowUpdateClientScreen();
        GoBackToMainMenu();
        break;

    case enMainMenueOptions::eFindClient:
        system("cls");
        _ShowFindClientScreen();
        GoBackToMainMenu();
        break;

    case enMainMenueOptions::eShowTransactionsMenue:
        system("cls");
        _ShowTransactionsMenue();
        GoBackToMainMenu();
        break;

    case enMainMenueOptions::eManageUsers:
        system("cls");
        _ShowManageUsersMenue();
        GoBackToMainMenu();
        break;
    
    case enMainMenueOptions::eLoginRegisterList:
        system("cls");
        //here is to list registration records;
        _ShowUsersRegisterRecord();
        GoBackToMainMenu();
    

    case enMainMenueOptions::eCurrncyExchange:
        system("cls");
        _ShowCurrencyExchangeMainScreen();
        GoBackToMainMenu();
        break;

    case enMainMenueOptions::eExit:
        system("cls");
        _Logout();
        //_Login();

        break;
    }

}

void clsMainScreen::ShowMainMenu()
{

    system("cls");
    _DrawScreenHeader("\t\tMain Screen");

    cout << setw(37) << left << "" << "===========================================\n";
    cout << setw(37) << left << "" << "\t\t\tMain Menu\n";
    cout << setw(37) << left << "" << "===========================================\n";
    cout << setw(37) << left << "" << "\t[1] Show Client List.\n";
    cout << setw(37) << left << "" << "\t[2] Add New Client.\n";
    cout << setw(37) << left << "" << "\t[3] Delete Client.\n";
    cout << setw(37) << left << "" << "\t[4] Update Client Info.\n";
    cout << setw(37) << left << "" << "\t[5] Find Client.\n";
    cout << setw(37) << left << "" << "\t[6] Transactions.\n";
    cout << setw(37) << left << "" << "\t[7] Manage Users.\n";
    cout << setw(37) << left << "" << "\t[8] Registration Records.\n";
    cout << setw(37) << left << "" << "\t[9] Currency Exchange.\n";
    cout << setw(37) << left << "" << "\t[10] Logout.\n";
    cout << setw(37) << left << "" << "===========================================\n";

    _PerfromMainMenueOption((enMainMenueOptions)_ReadMainMenuOption());
}

