// TOPIC # 03
// IF ELSE CONSITION
/*#include <iostream>
using namespace std;

int main()
{
    int marks;
    cout << "ENTER THE MARKS AND FIND GRADES :";
    cin >> marks;
    if (marks >= 80)
        cout << "A+ GRADE";
    if (marks < 80 && marks >= 70)
        cout << "A GRADE";
    if (marks < 70 && marks >= 60)
        cout << "B GRADE";
    if (marks < 60)
        cout << "YOU ARE FAIL";

    cout << " \n ok goode bye";
    system("pause");
    return 0;
}
*/
// else if
/*#include <iostream>
using namespace std;

int main()
{
    int marks;
    cout << "ENTER THE MARKS AND FIND GRADES :";
    cin >> marks;
    if (marks < 0 || marks > 100)
        cout << "enter valid number";
    else if (marks < 60)
        cout << "fail";
    else if (marks < 70)
        cout << "fail";
    else if (marks < 80)
        cout << "fail";
    else if (marks < 100)
        cout << "fail";

    cout << " \n ok goode bye";
    system("pause");
    return 0;
}*/
//  not! operator true ko false or false ko true karta hai   && both condittion check || single condition check

//  Q) find the char is a to z is lowercase or uppercase

/*#include <iostream>
using namespace std;

int main()
{
    char moiz;
    cout << "Enter the Character" << endl;
    cin >> moiz;

    if (moiz >= 'a' && moiz <= 'z')
    {
        cout << "Lowercase:" << moiz << endl;
    }
    else
    {
        cout << "Uppercase";
    }
}*/
// ternary statement use : cout<< {condition?true statement:false statement};
#include <iostream>
using namespace std;

int main()
{
    int a = 45;
    cout << (a >= 0 ? "positive" : "negative");
    return 0;
}