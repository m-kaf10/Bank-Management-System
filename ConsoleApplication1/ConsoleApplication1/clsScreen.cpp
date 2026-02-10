#include "clsScreen.h"

void clsScreen::_DrawScreenHeader(string Title, string SubTitle)
{
    cout << "\t\t\t\t\t______________________________________";
    cout << "\n\n\t\t\t\t\t  " << Title;
    if (SubTitle != "")
    {
        cout << "\n\t\t\t\t\t  " << SubTitle;
    }
    cout << "\n\t\t\t\t\t______________________________________\n\n";

    _ShowUserNameAndDate();
}

void clsScreen::_ShowUserNameAndDate()
{
    cout << "\n\t\t\t\t\t\ User: " << CurrentUser.UserName << "\n";
    cout << "\t\t\t\t\t\ Date: " << clsDate::DateToString(clsDate()) << "\n\n";
  
}

bool clsScreen::_CheckAccessRights(clsUser::enPermissions Permission)
{

    if (!CurrentUser.CheckAccessPermission(Permission))
    {
        cout << "\t\t\t\t\t______________________________________";
        cout << "\n\n\t\t\t\t\t  Access Denied! Contact your Admin.";
        cout << "\n\t\t\t\t\t______________________________________\n\n";
        _ShowUserNameAndDate();
        return false;
    }
    else
    {
        return true;
    }

}
