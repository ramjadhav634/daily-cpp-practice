#include<iostream>
using namespace std;

void swap(int &a, int &b)
    {
        int temp = a;
        a = b;
        b = temp;
    }

int main()
{
    int x,y;
    cout << "Enter the x value : " << endl;
    cin >> x;
    cout << "Enter the y value : " << endl;
    cin >> y;

    int & a = x;
    int& b = y;

    cout << "Value before swap : " << x << endl;
    cout << "Value before swap : " << y << endl;

    swap(x,y);

    cout << "Value after swap : " << x << endl;
    cout << "Value after swap : " << y << endl;


}
