//  Array
#include <iostream>
using namespace std;
void printarr(int arr[], int size)
{
    cout << "print an array" << endl;
    // loops play
    for (int i = 0; i < size; i++)
    {
        cout << "the value of array is" << arr[i] << endl;
    }
    cout << "print done" << endl;
}
int main()
{
    // declare:-
    int arr[3] = {1, 2, 3};
    // access array:-
    cout << "the value of array is:- " << arr[2] << endl;

    // // play for array
    // int thirdarr[15] = {2, 3, 4};
    // int n = 15;
    // cout << "print an array" << endl;
    // // loops play
    // for (int i = 0; i < n; i++)
    // {
    //     cout << "the value of array is" << thirdarr[i] << endl;
    // }

    int fourth[10] = {0};
    int n = 10;
    // printarr(fourth, n);

    int fifth[10] = {2, 3, 4};
    // printarr(fifth, 10);

    // size of Array
    // 1 box = 4 byte
    cout << "the size of arr is :- " << sizeof(fifth) / sizeof(int) << endl;

    // types of array:-
    char ch[5] = {'a', 'b', 'c', 'd', 'e'};
    cout << "print an array" << endl;
    // loops play
    for (int i = 0; i < 5; i++)
    {
        cout << "the value of char is:- " << ch[i] << endl;
    }
    cout << "print done" << endl;

    // simple quote
    cout << "Everything is Fine" << endl;
    return 0;
}