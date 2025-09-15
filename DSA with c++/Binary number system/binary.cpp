// bakia kam c++ folder me hai
/*
#include <iostream>
using namespace std;

int decintobinary(int decnum)
{
    int add = 0, pow = 1;

    while (decnum > 0)
    {
        int rem = decnum % 2;
        decnum /= 2;

        add += (rem * pow);
        pow *= 10;
    }
    return add;
}
int main()
{
    int decnum = 10;
    for (int i = 1; i <= decnum; i++)
    {
        cout << decintobinary(i) << endl;
    }
    // second method
    for (int i = 1; i <= 10; i++)
    {
        cout << decintobinary(i) << endl;
    }

    return 0;
}
*/
// Binary into Decimal
#include <iostream>
using namespace std;

int binintodec(int binnum)
{
    int add = 0, pow = 1;
    while (binnum > 0)
    {
        int rem = binnum % 10;
        binnum /= 10;

        add += (rem * pow);
        pow *= 2;
    }
    return add;
}
int main()
{
    int binnum = 101010;
    cout << binintodec(binnum) << endl;
    return 0;
}