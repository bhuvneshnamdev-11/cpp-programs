
#include <iostream>
using namespace std;

class Point
{
    int x, y;

public:
    void getData()
    {
        cout << "Enter x and y: ";
        cin >> x >> y;
    }

    void display()
    {
        cout << "(" << x << ", " << y << ")" << endl;
    }
};

int main()
{
    int n;

    cout << "Enter number of points: ";
    cin >> n;

    Point *p[100];

    // Create objects dynamically
    for (int i = 0; i < n; i++)
    {
        p[i] = new Point;
        p[i]->getData();
    }

    cout << "\nPoint Coordinates:\n";

    // Display coordinates
    for (int i = 0; i < n; i++)
    {
        p[i]->display();
    }

    // Delete objects
    for (int i = 0; i < n; i++)
    {
        delete p[i];
    }

    return 0;
}
