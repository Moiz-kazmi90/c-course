// loops
// while
/*#include <iostream>
using namespace std;
int main()
{
    int i = 0;
    while (i < 10)
    {

        cout << "your program is done" << endl;
        i++;
    }
    return 0;
}*/
// example 2
/*
#include <iostream>
using namespace std;
int main()
{
    int i = 0;
    while (i < 0)
    {

        cout << "your program is done" << endl;
        i++;
    }
    return 0;
}
*/

// do while loop
/*#include <iostream>
using namespace std;
int main()
{
    int i = 0;
    do
    {

        cout << "your program is done" << endl;
        i++;
    } while (i < 0);
    return 0;
}*/

// for loop

/*#include <iostream>
using namespace std;
int main()
{
    int i;
    for (i = 0; i < 10; i++)
    {
        cout << i << endl;
    }
    system("pause");
    return 0;
}
*/

//  print 1 to 20 number
/*
#include <iostream>
using namespace std;
int main()
{
    int i = 20;
    int count = 0;

    while (count <= i)
    {
        cout << count << endl;
        count++;
    }
    return 0;
}
*/

// sum of 1 to n

/*#include <iostream>
using namespace std;
int main()
{
    int n = 5;
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += i;
    }
    cout << "sum = " << sum << endl;
    system("pause");
    return 0;

}*/
// break
/*
#include <iostream>
using namespace std;
int main()
{
    int n = 3;
    int sum = 0;
    int i = 1;
    while (i <= n)
    {

        sum += i;
        i++;
        if (i == 3)
        {
            break;
        }
    }
    cout << sum << endl;
    system("pause");
    return 0;
}
*/

// sum of odd numbers in for loops:

/*#include <iostream>
using namespace std;

int main()
{
    int n = 50;
    int oddsum = 0;
    for (int i = 1; i <= n; i++)
    {
        if (i % 2 != 0)
        {
            oddsum += i;
        }
    }
    cout << oddsum << endl;

    return 0;
}*/

// same program while loop
/*
#include <iostream>
using namespace std;

int main()
{
    int n = 70;
    int oddsum = 0;
    int i = 1;
    while (i <= n)
    {
        if (i % 2 != 0)
        {
            oddsum += i;
        }
        i++;
    }
    cout << oddsum << endl;

    return 0;
}
*/
// evem number sum program
/*
using namespace std;
#include <iostream>

int main()
{
    int n = 10;
    int evensum = 0;
    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            evensum += i;
            // cout << i << endl;
        }
    }
    cout << "even number sum is =" << evensum << endl;

    return 0;
}
*/

// check the  number is prime

#include <iostream>
using namespace std;

int main()
{
    int n = 7;
    bool isPrime = true;
    for (int i = 2; i * i <= n; i++) // i <= n - 1 repeat factor check
    {
        if (n % i == 0) // non prime
        {
            isPrime = false;
            break;
        }
    }
    if (isPrime == true)
    {
        cout << "Prime No";
    }
    else
    {
        cout << "Non Prime No";
    }

    return 0;
}
// sum of all number 1 to n which are divisible by 3
// factorial of n number