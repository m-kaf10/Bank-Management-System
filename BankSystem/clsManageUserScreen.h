#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"

#include "clsListUsersScreen.h"
#include "clsAddNewUserScreen.h"
#include "clsDeleteUserScreen.h"
#include "clsUpdateUserScreen.h"
#include "clsFindUserScreen.h"

#include <iomanip>

using namespace std;

class clsManageUsersScreen :protected clsScreen
{

private:
    enum enManageUsersMenuOptions {
        eListUsers = 1, eAddNewUser = 2, eDeleteUser = 3,
        eUpdateUser = 4, eFindUser = 5, eMainMenue = 6
    };

    static short ReadManageUsersMenueOption();
    
    

    static void _ShowListUsersScreen();
    

    static void _ShowAddNewUserScreen();
    

    static void _ShowDeleteUserScreen();
  

    static void _ShowUpdateUserScreen();

 
    static void _ShowFindUserScreen();
   


    static void _PerformManageUsersMenuOption(enManageUsersMenuOptions ManageUsersMenuOption);
    


public:

    static void GoBackToManageUsersMenue();

    static void ShowManageUsersMenu();
    
};

