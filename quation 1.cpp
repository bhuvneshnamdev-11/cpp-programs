
#include <iostream>
using namespace std;

class Time
{
    int hours, minutes, seconds;

public:
    void getTime()
    {
        cout << "Enter hours, minutes and seconds: ";
        cin >> hours >> minutes >> seconds;
    }

    void addTime(Time t1, Time t2)
    {
        seconds = t1.seconds + t2.seconds;
        minutes = t1.minutes + t2.minutes;
        hours = t1.hours + t2.hours;

        // Normalize seconds
        minutes += seconds / 60;
        seconds = seconds % 60;

        // Normalize minutes
        hours += minutes / 60;
        minutes = minutes % 60;
    }

    void display()
    {
        cout << "Total Time: "
             << hours << " Hours "
             << minutes << " Minutes "
             << seconds << " Seconds";
    }
};

int main()
{
    Time t1, t2, t3;

    cout << "Enter first time:\n";
    t1.getTime();

    cout << "Enter second time:\n";
    t2.getTime();

    t3.addTime(t1, t2);

    t3.display();

    return 0;
}
