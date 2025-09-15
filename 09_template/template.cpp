#include <iostream>
using namespace std;
// template:- aise class bano jis ko multiple tarika se istimal karsakho.
template <class T>
class calculate
{
public:
    T a;
    T b;
    T add()
    {
        return a + b;
    }
    T sub()
    {
        return a - b;
    }
    calculate(T n1, T n2)
    {
        a = n1;
        b = n2;
    }
};
int main()
{
    // std::cout << "hello how are you";
    calculate<int> c1 = calculate<int>(12, 13);
    cout << c1.add();
    // float bhi bana sakhte hai

    return 0;
}