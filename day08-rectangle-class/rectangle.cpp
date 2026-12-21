#include<iostream>
#include<cstring>

using namespace std;

class Rectangle
{
    private:
       int length,width;

    public:

        Rectangle()
        {
            cout<< "Enter the length: "<< endl;
            cin >> length;
            cout<< "Enter the width: "<< endl;
            cin >> width;
        }

        float area()const
        {
            return length * width;
        }

        int perimeter()const
        {
            return 2*(length + width);
        }
};

int main()
{
    Rectangle r1;
    cout << "Area is : " << r1.area()<<endl;
    cout << "Perimeter is : " << r1.perimeter()<<endl;

    return 0;
}
