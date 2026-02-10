#pragma once

#include <iostream>
#include <iomanip>
#include "clsInputValidate.h"
#include "clsScreen.h"
#include "clsMainScreen.h"
#include "clsBankClient.h"

class clsDeleteClientScreen : protected clsScreen
{
private:

    static void _PrintClientCard(clsBankClient& client);
    static void _DeleteMoreClients();


public:
    static void ShowDeleteClientScreen();
};