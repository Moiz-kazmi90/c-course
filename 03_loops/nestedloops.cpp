/*#include <iostream>
using namespace std;
int main()
{
    int n = 10;
    // cout << " ENTER THE NUMBER";
    // cin >> n;
    for (int i = 1; i <= n; i++)
    {
        int m = 50;
        for (int i = 1; i <= m; i++)
        {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}*/

// SQUARE PATTERN:-
/*#include <iostream>
using namespace std;
int main()
{
    int n = 4;
    // cout << "Enter THE VALUE n:";
    // cin >> n;
    for (int i = 1; i <= n; i++)
    {
        //   int m = n;
        for (int j = 1; j <= n; j++)
        {
            cout << j;
        }
        cout << endl;
    }

    return 0;
}*/
// ****
/*#include <iostream>
using namespace std;
int main()
{
    int n = 4;
    // cout << "Enter THE VALUE n:";
    // cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}*/

// ABCD

/*#include <iostream>
using namespace std;
int main()
{
    int n = 6;
    // cout << "Enter THE VALUE n:";
    // cin >> n;
    for (int i = 0; i < n; i++)
    {
        char ch = 'A';
        for (int j = 0; j < n; j++)
        {
            cout << ch;
            ch = ch + 1;
        }

        cout << endl;
    }

    return 0;
}*/
/* 123
   456
   789

#include <iostream>
using namespace std;
int main()
{
    int n = 6;
    int num = 1;
    // cout << "Enter THE VALUE n:";
    // cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << num << " ";
            num++;
        }

        cout << endl;
    }

    return 0;
}
*/

// TRIANGLE PATTERN
/*#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i + 1; j++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}*/
/*
// pattern
1
22
333
4444

#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i + 1; j++)
        {
            cout << i + 1;
        }
        cout << endl;
    }

    return 0;
}
*/

// character pattern
/*
A
BB
CCC
DDD
*/

#include <iostream>
using namespace std;
int main()
{
    int n = 4;
    for (int i = 0; i < n; i++)
    {
        char ch = 'A';
        for (int j = 0; j < i; j++)
        {
            cout << ch;
            ch = ch + 1;
        }
        cout << endl;
    }

    return 0;
}