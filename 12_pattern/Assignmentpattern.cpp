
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
 *
 **
 ***
 ****
 *****
 ****
 ***
 **
 *

 #include <iostream>
 using namespace std;

 int main()
 {
    int n = 5;

    // Upper half
    int i = 1;
    while (i <= n)
    {
        int j = 1;
        while (j <= i)
        {
            cout << "*";
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }

    // Lower half
    i = n - 1;
    while (i >= 1)
    {
        int j = 1;
        while (j <= i)
        {
            cout << "*";
            j = j + 1;
        }
        cout << endl;
        i = i - 1;
    }

    return 0;
}
*/
/*
1
22
333
4444
55555
4444
333
22
1
#include <iostream>
using namespace std;

int main()
{
    int n = 5;

    // Upper half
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

    // Lower half
    i = n - 1;
    while (i >= 1)
    {
        int j = 1;
        while (j <= i)
        {
            cout << i;
            j = j + 1;
        }
        cout << endl;
        i = i - 1;
    }

    return 0;
}
*/

//   Q 1 :-
/*
 1
 23
 456
 789
 */

#include <iostream>
using namespace std;
int main()
{
    int n = 6;
    int i = 1;
    int num = 1;
    while (i <= n)
    {
        int j = 1;
        while (j <= i)
        {
            cout << num;
            num = num + 1;
            j = j + 1;
        }

        cout << endl;
        i = i + 1;
    }

    return 0;
}
