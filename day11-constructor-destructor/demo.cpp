#include<iostream>
using namespace std;

class Demo
{
    public: 
    // constructor prints "Object created"

    Demo()
    {
        cout << "Object created"<< endl;
    }

    // destructor prints "Object destroyed"
    ~Demo()
    {
        cout<< " Object Destroyed"<< endl;
    }
};

int main()
{
    cout << "main starts" << endl;
     Demo d1;
    cout << "main ends" << endl;
    return 0;
}
