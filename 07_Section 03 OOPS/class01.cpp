#include <iostream>
using namespace std;

class car
{
private:
    string model;
    int price;
    float speed;
    string color;

public:
    // incasulation concept
    void set_speed(int s)
    {
        speed = s;
    }
    float getspeed()
    {
        return speed;
    }

    car(string m, int p, float s, string c)
    {
        model = m;
        price = p;
        speed = s;
        color = c;
    }
    void car_run(int distance)
    {
        cout << "will take" << distance / speed << "hours to cover" << distance << "kilometer" << endl;
    }
};
int main()
{
    car toyota = car("ti", 90000, 80.45, "black");
    car bmw = car("b1", 80000, 100.45, "red");

    float change_speed;
    cout << "enter the change speed value" << endl;
    cin >> change_speed;
    bmw.set_speed(change_speed);
    cout << bmw.getspeed() << endl;

    return 0;
}
