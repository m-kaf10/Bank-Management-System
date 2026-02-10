#include "clsDeleteUserScreen.h"



void clsDeleteUserScreen::_PrintUserCard(clsUser& User)
{
    cout << "\nUser Card:";
    cout << "\n___________________";
    cout << "\nFirstName   : " << User.FirstName;
    cout << "\nLastName    : " << User.LastName;
    cout << "\nFull Name   : " << User.FullName;
    cout << "\nEmail       : " << User.Email;
    cout << "\nPhone       : " << User.Phone;
    cout << "\"UserName    : " << User.UserName;
    cout << "\nPassword    : " << User.Password;
    cout << "\nPermissions : " << User.Permissions;
    cout << "\n___________________\n\n";
}

void clsDeleteUserScreen::_DeleteMoreUsers()
{

    cout << "Do you want to delete more Users? (Y/N): \n";
    char answer = clsInputValidate::ReadChar();
    if (answer == 'y' || answer == 'Y') {
        while (answer == 'y' || answer == 'Y') {
            system("cls");
            ShowDeleteUserScreen();
        }
    }
    else
        clsManageUsersScreen::GoBackToManageUsersMenue();
}

void clsDeleteUserScreen::ShowDeleteUserScreen() {

    _DrawScreenHeader("\t Delete User Screen");

    string AccountNumber = "";
    cout << "Enter the username to delete: \n";
    AccountNumber = clsInputValidate::ReadString();

    while (!clsUser::IsUserExist(AccountNumber)) {
        cout << "Error! The account number does not exist, enter another account number: ";
        AccountNumber = clsInputValidate::ReadString();
    }
    clsUser User = clsUser::Find(AccountNumber);
    _PrintUserCard(User);
    cout << "Are you sure want to delete this user (Y/N).\n";
    char answer;
    cin >> answer;
    if (answer == 'y' || answer == 'Y')
    {
        if (User.Delete()) {
            cout << "\nUser deleted successfully.";
            _PrintUserCard(User);
        }
        else
        {
            cout << "Error! User was not deleted.";
        }

    }
    _DeleteMoreUsers();

}
