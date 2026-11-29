#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsTransferRecords.h"
#include "clsInputValidate.h"

class clsTransferScreen :protected clsScreen
{

private:
    static void _PrintClient(clsBankClient Client);

    static string _ReadAccountNumber();

    static float _ReadAmount(clsBankClient SourceClient);

public:

    static void ShowTransferScreen();

};

