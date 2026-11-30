
#include <iostream>
using namespace std;

class Book
{
    int id;
    string title;
    float price;

public:
    void setData(int id, string title, float price)
    {
        this->id = id;
        this->title = title;
        this->price = price;
    }

    void display()
    {
        cout << "Book ID: " << this->id << endl;
        cout << "Book Title: " << this->title << endl;
        cout << "Book Price: " << this->price << endl;
    }
};

int main()
{
    Book b1;

    b1.setData(101, "C++ Programming", 450.50);

    b1.display();

    return 0;
}
