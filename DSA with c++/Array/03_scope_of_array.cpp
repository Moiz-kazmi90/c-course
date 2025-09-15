#include <iostream>
using namespace std;

int update(int arr[], int n)
{
    // updating array
    arr[0] = 120;
    for (int i = 0; i < 3; i++)
    {
        cout << endl
             << arr[i] << endl;
    }
    cout << endl
         << "going inside the code" << endl;
}

int main()
{
    int arr[3] = {1, 2, 3};
    update(arr, 3);

    for (int i = 0; i < 3; i++)
    {
        cout << arr[i] << endl;
    }

    return 0;
}
