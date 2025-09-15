#include <iostream>
using namespace std;

float add(float a, float b)
{
    return a + b;
}

float sub(float a, float b)
{
    return a - b;
}
float mul(float a, float b)
{
    return a * b;
}
float div(float a, float b)
{
    return a / b;
}
int main()
{
    cout << "***Welcome to my calculator***" << endl;
    float n1, n2, answer;
    while (true)
    {

        cout << "enter the first value" << endl;
        cin >> n1;
        cout << "enter the second value" << endl;
        cin >> n2;
        cout << "press A for Addition, S for subtraction , M for mutiplication, D for Divide" << endl;

        char input;
        cin >> input;

        switch (input)
        {
        case 'A':
            answer = add(n1, n2);
            break;
        case 'S':
            answer = sub(n1, n2);
            break;
        case 'M':
            answer = mul(n1, n2);
            break;
        case 'D':
            answer = div(n1, n2);
            break;
        }
        // if (input == 'A')
        //     answer = add(n1, n2);
        // if (input == 'S')
        //     answer = sub(n1, n2);
        // if (input == 'M')
        //     answer = mul(n1, n2);
        // if (input == 'D')
        //     answer = div(n1, n2);
        cout << "your answer is :" << answer << endl;
        cout << "press any key to continue...." << "press Q for Quit" << endl;
        cin >> input;
        if (input == 'Q')
            break;
    }

    return 0;
}
