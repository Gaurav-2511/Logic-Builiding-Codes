#include<iostream>
using namespace std;

template <class T>
T Swap(T &A, T &B)
{
    T Temp;

    Temp = A;
    A = B;
    B = Temp;
}
int main()
{
    char Value1 = 'A', Value2 = 'M';

    int i1 = 10, i2 = 20;

    float f1 = 10.90f, f2 = 20.55f;

    cout<<"Value of Value1 variable is "<<Value1<<"\n";
    cout<<"Value of Value2 variable is "<<Value2<<"\n";

    cout<<"Value of Value1 variable is "<<i1<<"\n";
    cout<<"Value of Value2 variable is "<<i2<<"\n";

    cout<<"Value of Value1 variable is "<<f1<<"\n";
    cout<<"Value of Value2 variable is "<<f2<<"\n";

    Swap(Value1, Value2);
    Swap(i1, i2);
    Swap(f1, f2);

    cout<<"Value of Value1 variable after swaping "<<Value1<<"\n";
    cout<<"Value of Value1 variable after swaping "<<Value2<<"\n";

    cout<<"Value of Value1 variable after swaping "<<i1<<"\n";
    cout<<"Value of Value1 variable after swaping "<<i2<<"\n";

    cout<<"Value of Value1 variable after swaping "<<f1<<"\n";
    cout<<"Value of Value1 variable after swaping "<<f2<<"\n";
    return 0;
}