/*#include <iostream>
using namespace std;
int main()
{
    int a;
    int b;

    cin >> a;
    cin >> b;

    cout << a - b;
    return 0;
}*/
// calculator

/*#include <iostream>
using namespace std;
int main()
{
    cout << "**hello welcome to my calculator \n";
    cout << "please enter the value \n";

    float n1, n2;
    cout << "\n Enter the first value :";
    cin >> n1;
    cout << "\n Enter the second value:";
    cin >> n2;

    float sum, sub, mul, div;
    sum = n1 + n2;
    sub = n1 - n2;
    mul = n1 - n2;
    div = n1 / n2;

    cout << " \n the sum of two value is: " << sum;
    cout << "\n the sub of two value is: " << sub;
    cout << "\n the mul of two value is: " << mul;
    cout << "\n the div of two value is: " << div;

    return 0;
*/

/*#include <iostream>
using namespace std;
int main()
{
    int a, b;
    cin >> a;
    cin >> b;
    cout << a + b;
    return 0;
}*/
/*
{
#include <iostream>
using namespace std;
int main()
{
    cout << " welcome to my calculator \n";
    cout << "enter any value\n";

    float n1, n2;
    cout << "\n enter your first value";
    cin >> n1;
    cout << "\n enter your second value";
    cin >> n2;

    float sum, sub, mul, div;
    sum = n1 + n2;
    sub = n1 - n2;
    mul = n1 - n2;
    div = n1 / n2;

    cout << "\nthe sum of two value is:" << sum;
    cout << "\nthe sub of two valueis :" << sub;
    cout << "\nthe mul of two value is :" << mul;
    cout << "\n the div of two value is:" << div;

    return 0;
}
    */

#include <iostream>
using namespace std;
int main()
{
    int cs, ph, ma, ch, eng;
    float total, percent;

    cout << "\t\t mark sheet \n";
    cout << "=============================\n\n";

    cout << "enter your computer science marks ";
    cin >> cs;
    cout << "enter your physics marks ";
    cin >> ph;
    cout << "enter your maths marks";
    cin >> ma;
    cout << "enter your chemistry marks";
    cin >> ch;
    cout << "enter your english marks ";
    cin >> eng;

    total = cs + ph + ma + ch + eng;
    percent = total / 500 * 100;

    cout << "marks obtaind";
    "<<total \n";
    cout << "percentage";
    "<<percent  \n";

    if (percent >= 80 && percent >= 100)
        cout << "grade: A-one";
    else if (percent >= 70 && percent > 80)
        cout << "grade : A";
}
