#pragma once
#include <iomanip>
#include <sstream>
#include <ctime>
#include "clsScreen.h"
#include "clsUser.h"
#include "clsInputValidate.h"
#include "clsMainScreen.h"
#include "Global.h"
#include "clsLoginRecords.h"

class clsLoginScreen : protected clsScreen
{
private:
	static bool _login();

public:
	static bool ShowLoginScreen();

};