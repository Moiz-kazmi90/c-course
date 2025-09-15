#include <iostream>
using namespace std;

bool search(int arr[], int size, int key)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == key)
        {

            return 1;
        }
    }
    return 0;
}

int main()
{
    int arr[8] = {2, 3, 5, 6, 7, 8, 9, 4};
    int key;
    cout << "enter the serach element" << endl;
    cin >> key;
    bool found = search(arr, 8, key);
    if (found)
    {
        cout << "the element is present";
    }
    else
    {
        cout << "the element is absent";
    }

    return 0;
}