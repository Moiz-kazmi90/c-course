// square pattern
// #include <iostream>
// using namespace std;
// int main()
// {
//     int n = 5;
//     int i = 1;
//     while (i <= n)
//     {
//         int j = 1;
//         while (j <= n)
//         {
//             cout << j;

//             j = j + 1;
//         }
//         cout << endl;
//         i = i + 1;
//     }

//     return 0;
// }

// Q) solve these question
/*
*****
*****
*****
*****
*****

#include <iostream>
using namespace std;
int main()
{
    int n = 5;
    int i = 1;
    while (i <= n)
    {
        int j = 1;
        while (j <= n)
        {
            cout << "*";
            j = j + 1;
        }

        cout << endl;
        i = i + 1;
    }

    return 0;
}
*/
/*
ABCD
ABCD
ABCD
ABCD

#include <iostream>
using namespace std;
int main()
{
    int n = 4;
    int i = 0;
    while (i <= n)
    {
        char ch = 'A';
        int j = 0;
        while (j <= n)
        {
            cout << ch;
            ch = ch + 1;
            j = j + 1;
        }

        cout << endl;
        i = i + 1;
    }

    return 0;
}
*/
/*
123
456
789
*/

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n = 4;
//     int num = 1;
//     int i = 1;
//     while (i <= n)
//     {
//         int j = 1;

//         while (j <= n)
//         {

//             cout << num;
//             num++;

//             j = j + 1;
//         }
//         cout << endl;
//         i = i + 1;
//     }

//     return 0;
// }

// triangle pattern
//   Q 1 :-
/*
 *
 **
 ***
 ****

 #include <iostream>
 using namespace std;
 int main()
 {
    int n = 4;
    int i = 0;
    while (i < n)
    {
        int j = 0;
        while (j < i + 1)
        {
            cout << "*";
            j = j + 1;
        }

        cout << endl;
        i = i + 1;
    }

    return 0;
}
*/

/*
*****
****
***
**
*
#include <iostream>
using namespace std;

int main()
{
    int n = 6; // Number of rows
    int i = 0;
    while (i < n)
    {
        int j = 0;
        while (j < n - i)
        {
            cout << "*";
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }

    return 0;
}
*/

/*

1 22 333 4444

#include <iostream>
using namespace std;
int main()
{
    int n = 5;
    int i = 1;
    while (i <= n)
    {
        int j = 1;
        while (j <= i)
        {
            cout << i;
            j = j + 1;
        }

        cout << endl;
        i = i + 1;
    }

    return 0;
}
*/

/*
A
BB
CCC
DDDD

#include <iostream>
using namespace std;
int main()
{
    int n = 5;
    int i = 0;
    char ch = 'A';
    while (i < n)
    {
        int j = 0;
        while (j < i + 1)
        {
            cout << ch + i;
            j = j + 1;
        }

        cout << endl;
        i = i + 1;
    }

    return 0;
}
*/

/*
1
22
333
4444
#include <iostream>
using namespace std;
int main()
{
    int n = 5;
    int i = 0;
    while (i < n)
    {
        int j = 1;
        while (j <= i + 1)
        {
            cout << j;
            j = j + 1;
        }

        cout << endl;
        i = i + 1;
    }

    return 0;
}
*/
