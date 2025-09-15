// topics :- inheritance and polymorphism
//  inheritance:
// aise class property jo baki property me na ho tu us ko inheritance ke zariye banye ga
// polymorphism :
// do eik nam ke function eik he tarika ka istimal kar rahe hai
#include <iostream>
using namespace std;

class car
{
protected:
    string model;
    int price;
    float speed;
    string color;

public:
    ~car()
    {
        cout << "destructor car invoke ";
    }
    car(string m, int p, float s, string c)
    {
        model = m;
        price = p;
        speed = s;
        color = c;
    }
    virtual void car_run(int distance)
    {
        cout << "simple car will take" << distance / speed << "hours to cover" << distance << "kilometer" << endl;
    }
};

class electric_car : car
{
    int battery_mah;

public:
    electric_car(string m, int p, float s, string c, int bm) : car(m, p, s, c)
    {
        model = m;
        price = p;
        speed = s;
        color = c;
        battery_mah = bm;
    }
    void car_run(int distance)
    {
        cout << "electric car will take" << distance / speed << "hours to cover" << distance << "kilometer" << endl;
    }
};
int main()
{
    car toyota = car("ti", 90000, 80.45, "black");
    car bmw = car("b1", 80000, 100.45, "red");

    electric_car tesla = electric_car("tsala", 1000000, 156.79, "white", 20000);
    electric_car *tesla2 = &tesla;
    tesla2->car_run(300);
    // tesla.car_run(10000);
    bmw.car_run(150);
    return 0;
}
