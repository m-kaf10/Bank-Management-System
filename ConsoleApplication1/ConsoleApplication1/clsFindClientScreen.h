#pragma once

#include <iostream>
#include <iomanip>
#include "clsInputValidate.h"
#include "clsScreen.h"
#include "clsMainScreen.h"
#include "clsBankClient.h"

class clsFindClientScreen: protected clsScreen
{
private:
    static void _PrintClientCard(clsBankClient & client);
    static void _FindMoreClients();


public:
    static void ShowFindClientScreen();
};