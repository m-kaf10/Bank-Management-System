#pragma once

#include <iostream>
#include <iomanip>
#include "clsInputValidate.h"
#include "clsScreen.h"
#include "clsMainScreen.h"
#include "clsBankClient.h"

class clsUpdateClientScreen : protected clsScreen
{
private:
    static void _ReadClientInfo(clsBankClient& client);
    static void _PrintClientCard(clsBankClient& client);
    static void _UpdateMoreClients();


public:
    static void ShowUpdateClientScreen();
};