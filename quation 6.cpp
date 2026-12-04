
#include <iostream>
using namespace std;

class DynamicArray
{
    int *arr;
    int size;

public:
    // Parameterized constructor
    DynamicArray(int s)
    {
        size = s;
        arr = new int[size];

        for (int i = 0; i < size; i++)
        {
            cout << "Enter element: ";
            cin >> arr[i];
        }
    }

    // Copy constructor (Deep Copy)
    DynamicArray(const DynamicArray &obj)
    {
        size = obj.size;
        arr = new int[size];

        for (int i = 0; i < size; i++)
        {
            arr[i] = obj.arr[i];
        }
    }

    void display()
    {
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    // Destructor
    ~DynamicArray()
    {
        delete[] arr;
    }
};

int main()
{
    DynamicArray a1(3);

    cout << "\nOriginal Array: ";
    a1.display();

    DynamicArray a2 = a1;

    cout << "Copied Array: ";
    a2.display();

    return 0;
}
