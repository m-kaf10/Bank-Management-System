#include "clsManageUserScreen.h"

short clsManageUsersScreen::ReadManageUsersMenueOption()
{
    cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 6]? ";
    short Choice = clsInputValidate::ReadShortNumberBetween(1, 6, "Enter Number between 1 to 6? ");
    return Choice;
}

void clsManageUsersScreen::GoBackToManageUsersMenue()
{
    cout << "\n\nPress any key to go back to Manage Users Menue...";
    system("pause>0");
    ShowManageUsersMenu();
}

void clsManageUsersScreen::_ShowListUsersScreen()
{
    //cout << "\nList Users Screen Will Be Here.\n";
    clsListUsersScreen::ShowUsersList();

}

void clsManageUsersScreen::_ShowAddNewUserScreen()
{
    //cout << "\nAdd New User Screen Will Be Here.\n";
    clsAddNewUserScreen::ShowAddNewUserScreen();

}

void clsManageUsersScreen::_ShowDeleteUserScreen()
{
    //cout << "\nDelete User Screen Will Be Here.\n";
    clsDeleteUserScreen::ShowDeleteUserScreen();

}

void clsManageUsersScreen::_ShowUpdateUserScreen()
{
    //cout << "\nUpdate User Screen Will Be Here.\n";
    clsUpdateUserScreen::ShowUpdateUserScreen();
}

void clsManageUsersScreen::_ShowFindUserScreen()
{
    //cout << "\nFind User Screen Will Be Here.\n";
    clsFindUserScreen::ShowFindUserScreen();
}

void clsManageUsersScreen::_PerformManageUsersMenuOption(enManageUsersMenuOptions ManageUsersMenueOption)
{

    switch (ManageUsersMenueOption)
    {
    case enManageUsersMenuOptions::eListUsers:
    {
        system("cls");
        _ShowListUsersScreen();
        GoBackToManageUsersMenue();
        break;
    }

    case enManageUsersMenuOptions::eAddNewUser:
    {
        system("cls");
        _ShowAddNewUserScreen();
        GoBackToManageUsersMenue();
        break;
    }

    case enManageUsersMenuOptions::eDeleteUser:
    {
        system("cls");
        _ShowDeleteUserScreen();
        GoBackToManageUsersMenue();
        break;
    }

    case enManageUsersMenuOptions::eUpdateUser:
    {
        system("cls");
        _ShowUpdateUserScreen();
        GoBackToManageUsersMenue();
        break;
    }

    case enManageUsersMenuOptions::eFindUser:
    {
        system("cls");

        _ShowFindUserScreen();
        GoBackToManageUsersMenue();
        break;
    }

    case enManageUsersMenuOptions::eMainMenue:
    {
        //do nothing here the main screen will handle it :-) ;
    }
    }

}

void clsManageUsersScreen::ShowManageUsersMenu()
{

    if (!_CheckAccessRights(clsUser::enPermissions::pManageUsers))
    {
        return;
    }


    system("cls");
    _DrawScreenHeader("\t Manage Users Screen");

    cout << setw(37) << left << "" << "===========================================\n";
    cout << setw(37) << left << "" << "\t\t  Manage Users Menue\n";
    cout << setw(37) << left << "" << "===========================================\n";
    cout << setw(37) << left << "" << "\t[1] List Users.\n";
    cout << setw(37) << left << "" << "\t[2] Add New User.\n";
    cout << setw(37) << left << "" << "\t[3] Delete User.\n";
    cout << setw(37) << left << "" << "\t[4] Update User.\n";
    cout << setw(37) << left << "" << "\t[5] Find User.\n";
    cout << setw(37) << left << "" << "\t[6] Main Menue.\n";
    cout << setw(37) << left << "" << "===========================================\n";

    _PerformManageUsersMenuOption((enManageUsersMenuOptions)ReadManageUsersMenueOption());
}



