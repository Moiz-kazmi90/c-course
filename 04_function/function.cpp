// functions
/*#include <iostream>
using namespace std;

void sum()
{
    int a;
    int b;
    int sum;

    cout << "enter the value of a:" << endl;
    cin >> a;
    cout << "enter the value of b:" << endl;
    cin >> b;
    sum = a + b;
    cout << sum << endl;
    cout << "***********" << endl;
}
int main()
{
    while (true)
        sum();
    return 0;
}*/

// retuen value:
/*#include <iostream>
using namespace std;

int sum()
{
    int a;
    int b;
    int sum;

    cout << "enter the value of a:" << endl;
    cin >> a;
    cout << "enter the value of b:" << endl;
    cin >> b;
    sum = a + b;

    return sum;
}
int main()
{
    int answer;
    while (true)
    {

        answer = sum();
        cout << answer << endl;
    }

    return 0;
}*/
/*
#include <iostream>
using namespace std;
int sum(int n1, int n2)
{
    return n1 + n2;
}

int main()
{
    int a;
    int b;
    cin >> a;
    cin >> b;
    cout << sum(a, b) << endl;

    return 0;
}
*/

// DSA SERIES LECTURE Function:
/*#include <iostream>
using namespace std;

int printhello()
{
    cout << "hello\n";
    return 3;
}

int main()
{
    cout << printhello() << endl;
    // int var = printhello();
    // cout << "var =" << var << endl;
    return 0;
}
*/
// parameter use: the sum of two numbers
/*#include <iostream>
using namespace std;

int sum(int a, int b)
{
    int s = a + b;
    return s;
}

int main()
{
    // int n1;

    // int n2;
    // cin >> n1;
    // cin >> n2;
    cout << sum(12, 34) << endl;
    // sum(12, 34);
    // int var = printhello();
    // cout << "var =" << var << endl;
    return 0;
}*/

// min of two numbers:
/*#include <iostream>
using namespace std;

int mintwonum(int a, int b)
{
    if (a > b)
    {
        cout << "your value is maximum" << endl;
    }
    else
    {
        cout << "your value is minimum" << endl;
    }
}

int main()
{
    int n1, n2;
    while (true)
    {

        cout << "Enter the value 01 = " << endl;
        cin >> n1;
        cout << "Enter the value 02 = " << endl;
        cin >> n2;
        mintwonum(n1, n2);
    }
    return 0;
}*/
/*
#include <iostream>
using namespace std;

int mintwonum(int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int main()
{
    // cout << "min value = " << mintwonum(5, 6) << endl;

    int n1, n2;
    while (true)
    {

        cout << "Enter the value 01 = " << endl;
        cin >> n1;
        cout << "Enter the value 02 = " << endl;
        cin >> n2;
        cout << "min value = " << mintwonum(n1, n2) << endl;
    }
    return 0;
}*/

// sum of 1 to n numbers:
/*#include <iostream>
using namespace std;

int sumN(int n)
{

    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += i;
    }
    return sum;
}
int main()
{
    cout << "sum of number is =" << sumN(6) << endl;
    cout << "sum of number is =" << sumN(61) << endl;
    // int a;
    // cout << "enter the sum value=" << endl;
    // cin >> a;
    // cout << "sum of number is =" << sumN(a) << endl;

    return 0;
}*/

// factorial n!:
/*#include <iostream>
using namespace std;

int factorial(int n)
{

    int fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }
    return fact;
}
int main()
{
    cout << "factorial of number is =" << factorial(6) << endl;
    cout << "factorial of number is =" << factorial(5) << endl;
    // int a;
    // cout << "enter the sum value=" << endl;
    // cin >> a;
    // cout << "sum of number is =" << sumN(a) << endl;

    return 0;
}*/

// sum of number of digits:

/*#include <iostream>
using namespace std;

int sumofdigits(int n)
{
    int sumdigit = 0;
    while (n > 0)
    {
        int lastdigit = n % 10;
        n /= 10;
        sumdigit += lastdigit;
    }
    return sumdigit;
}
int main()
{
    cout << "the sum of number digit is =" << sumofdigits(234) << endl;
    return 0;
}
*/
// find the binomial coeffficient
#include <iostream>
using namespace std;

int factorial(int n)
{
    int fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }
    return fact;
}
int ncr(int n, int r)
{
    int fact_n = factorial(n);
    int fact_r = factorial(r);
    int fact_n_r = factorial(n - r);
    return fact_n / (fact_r * fact_n_r);
}

int main()
{
    int n = 8;
    int r = 2;
    cout << ncr(n, r) << endl;

    return 0;
}