#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    // write file data:-
    // ofstream file1("moiz.txt");
    // file1 << "my name is moiz";
    // file1 << "my favorite sport is cricket";
    // file1 << "my ans my";
    //  file1.close()

    // read file data:-
    string mydata;
    ifstream file1("read.txt");
    // file1 >> mydata; ye space me break hojata hai;
    getline(file1, mydata);
    cout << mydata;
    return 0;
}