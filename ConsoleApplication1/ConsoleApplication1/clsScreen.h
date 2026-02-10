#pragma once
#include <iostream>
#include <iomanip>
#include "clsUser.h"
#include "Global.h"
#include "clsDate.h"


using namespace std;

class clsScreen
{
protected:
    static void _DrawScreenHeader(string Title, string SubTitle = "");

    static void _ShowUserNameAndDate();
    
    static bool _CheckAccessRights(clsUser::enPermissions Permission);
};

