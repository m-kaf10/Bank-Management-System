#pragma once

#include <iostream>
#include <iomanip>
#include "clsInputValidate.h"
#include "clsScreen.h"
#include "clsMainScreen.h"
#include "clsBankClient.h"

class clsAddNewClientScreen : protected clsScreen
{
private:
    static void _ReadClientInfo(clsBankClient& client);
    static void _PrintClientCard(clsBankClient &client);
    static void _AddMoreClients();
    

public:
    static void ShowAddNewClientScreen();
};