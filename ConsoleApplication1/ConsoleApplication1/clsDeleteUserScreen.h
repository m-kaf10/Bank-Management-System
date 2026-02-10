#pragma once

#include <iostream>
#include "clsScreen.h"
#include "clsUser.h"
#include "clsManageUserScreen.h"
#include "clsInputValidate.h"
#include <iomanip>

class clsDeleteUserScreen : protected clsScreen
{
private:

    static void _PrintUserCard(clsUser & client);
    static void _DeleteMoreUsers();


public:
    static void ShowDeleteUserScreen();
};