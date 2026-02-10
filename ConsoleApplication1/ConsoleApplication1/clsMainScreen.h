#pragma once
#include <iostream>
#include <iomanip>
#include "clsInputValidate.h"
#include "clsScreen.h"
#include "clsClientListScreen.h"
#include "clsAddNewClientScreen.h"
#include "clsDeleteClientScreen.h"
#include "clsUpdateClientScreen.h"
#include "clsFindClientScreen.h"
#include "clsTransactionMenuScreen.h"
#include "clsManageUserScreen.h"
#include "clsLoginScreen.h"
#include "clsLoginRegisterScreen.h"
#include "clsCurrencyExchangeMainScreen.h"


using namespace std;

class clsMainScreen :protected clsScreen
{


private:
    enum enMainMenueOptions {
        eListClients = 1, eAddNewClient = 2, eDeleteClient = 3,
        eUpdateClient = 4, eFindClient = 5, eShowTransactionsMenue = 6,
        eManageUsers = 7, eLoginRegisterList = 8, eCurrncyExchange = 9, eExit = 10
    };

    static short _ReadMainMenuOption();
    

    
    

    static void _ShowAllClientsScreen();
    

    static void _ShowAddNewClientsScreen();
    

    static void _ShowDeleteClientScreen();
    

    static void _ShowUpdateClientScreen();
    

    static void _ShowFindClientScreen();
    

    static void _ShowTransactionsMenue();
    

    static void _ShowManageUsersMenue();

    static void _ShowUsersRegisterRecord();

    
    static void _ShowCurrencyExchangeMainScreen();
    

    static void _Logout();

   /* static void _Login();*/
    

    static void _PerfromMainMenueOption(enMainMenueOptions MainMenueOption);

public:

    static void ShowMainMenu();
    static void GoBackToMainMenu();
  
};

