#include <iostream>
#include <fstream>
using namespace std;
// class for user
class user
{
private:
    string username;
    string password;

public:
    // contructor
    double balance = 0;
    user(string a, string b)
    {
        username = a;
        password = b;
    }
    // function for password and username
    bool checkpassword(string pass)
    {
        if (pass == password)
        {
            cout << "password ok" << endl;
            return 1;
        }
        else
        {
            cout << "wrong password" << endl;
            return 0;
        }
    }
    //  check name
    bool checkname(string nam)
    {
        if (nam == username)
        {
            cout << "password ok" << endl;
            return 1;
        }
        else
        {
            cout << "wrong password" << endl;
            return 0;
        }
    }
    // save data for user
    void savedata(string fn)
    {
        ofstream userfile(fn);
        userfile << "username is :- " << username << endl
                 << "password is :- " << password << endl
                 << "balance is :- " << balance << endl;
        userfile.close();
    }
};

// start menu
int startmenu()
{
    cout << "***please select the option***" << endl;
    cout << "1-Balance" << endl;
    cout << "2-Deposite" << endl;
    cout << "3-Withdraw" << endl;
    cout << "4-Exit" << endl;
    cout << "Selection : ";

    int op;
    cin >> op;
    return op;
}

int main()
{
    user u1 = user("moiz", "123456");
    string n, p;
    cout << "****Welcome to ATM application*****" << endl;
    cout << "***Enter Username***" << endl;
    cin >> n;
    cout << "***Enter Password***" << endl;
    cin >> p;

    if (u1.checkname(n) && u1.checkpassword(p))
    {
    start:
        int i;
        i = startmenu();
        switch (i)
        {
        case 1:
        {
            cout << "your balance in account is " << u1.balance << endl;
            break;
        }
        case 2:
        {
            double dep;
            cout << "Enter the deposite amout : ";
            cin >> dep;
            u1.balance += dep;
            break;
        }
        case 3:
        {
            double wd;
            cout << "Enter the deposite amout : ";
            cin >> wd;
            if (wd > u1.balance)
            {
                cout << "insuffiecient balance" << endl;
            }
            else
                u1.balance -= wd;
            break;
        }
        case 4:
            break;
        }
    }
    cout << "***8would you like to continue :***" << endl;
    cout << "1-yes" << endl;
    cout << "2-No" << endl;
    cout << "Selection : ";

    int in;
    cin >> in;
    if (in == 1)
    {
        system("cls");
        goto start;
    }
    u1.savedata("user1.txt");

    return 0;
}