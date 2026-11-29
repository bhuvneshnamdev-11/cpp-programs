
#include <iostream>
using namespace std;

class Distance
{
    int feet, inches;

public:
    void getDistance()
    {
        cout << "Enter feet and inches: ";
        cin >> feet >> inches;
    }

    friend Distance addDistance(Distance, Distance);

    void display()
    {
        cout << "Total Distance: "
             << feet << " feet "
             << inches << " inches";
    }
};

Distance addDistance(Distance d1, Distance d2)
{
    Distance d3;

    d3.feet = d1.feet + d2.feet;
    d3.inches = d1.inches + d2.inches;

    // Normalize inches
    d3.feet += d3.inches / 12;
    d3.inches = d3.inches % 12;

    return d3;
}

int main()
{
    Distance d1, d2, d3;

    cout << "Enter first distance:\n";
    d1.getDistance();

    cout << "Enter second distance:\n";
    d2.getDistance();

    d3 = addDistance(d1, d2);

    d3.display();

    return 0;
}
