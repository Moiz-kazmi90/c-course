// pointers wo varible jo kisi dusra variable ka adress bataye
/*#include <iostream>
using namespace std;
int main()
{
    int a = 4;
    int *point = &a;
    cout << point;

    return 0;
}*/

// strings
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string name, pass;
    cout << "enter your name:" << endl;
    cin >> name;
    cout << "enter your Password:" << endl;
    cin >> pass;

    cout << "your name is :" << name << "your password is :" << pass;

    return 0;
}