#include <iostream>
using namespace std;

// Parent class
class Animal
{
public:
    virtual void sound()
    {
        cout << "Animal makes sound" << endl;
    }
};

// Child class
class Dog : public Animal
{
public:
    void sound()
    {
        cout << "Dog barks" << endl;
    }
};

int main()
{
    Animal *ptr;

    Dog d;

    ptr = &d;

    ptr->sound();

    return 0;
}
