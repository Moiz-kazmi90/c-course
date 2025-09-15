// TOPIC  01 SIMPLE STRUCTURE
/*#include <iostream>
using namespace std;

int main()
{
    cout << "my name is moiz";
    return 0;
}*/

// TOPIC # 02 VARIABLES
/*
#include <iostream>
using namespace std;

int main()
{
    // int a,b,c;
    // int a=9;
    // int a;
    // float b;
    char c;

    // a = 6;
    // b = 6.6;
    c = 'm';

    // cout << a;
    // cout << b;
    cout << c;

    return 0;
}
*/
// EXAMPLE for arithemethic operator
// + - * %
/*#include <iostream>
using namespace std;

int main()
{
    int sum1;
    int sum2;

    cin >> sum1;
    cin >> sum2;
    cout << sum1 + sum2;

    return 0;
}*/

// local variable wo hota hai jo main ke function ke andr ho or kisi function me use nahi hota
// global variable wo hota hai jo main ke function ke bhair use ho or kisis bhi function me use hosakthe hai

// second program
#include <iostream>
using namespace std;

int main()
{
    cout << "**WELCOME TO MY CALCULATOR** \n";
    cout << "ENTER TWO NUMBER \n";

    float n1, n2;

    cout << " \n ENTER THE VALUE OF NUMBER 1: ";
    cin >> n1;
    cout << " \n ENTER THE VALUE OF NUMBER 2: ";
    cin >> n2;

    float sum, sub, mul, div;
    sum = n1 + n2;
    sub = n1 - n2;
    mul = n1 * n2;
    div = n1 / n2;

    cout << "\n The sum of ni and n2 is:  " << sum;
    cout << "\n The sum of ni and n2 is: " << sub;
    cout << "\n The sum of ni and n2 is:  " << mul;
    cout << " \n The sum of ni and n2 is: " << div;

    cout << "\n \n thank you; bye bye";
    system("pause");

    return 0;
}
