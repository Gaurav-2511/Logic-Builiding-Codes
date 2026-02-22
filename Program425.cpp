#include<iostream>
using namespace std;

double Addition(double No1, double No2)
{
    double Ans;
    Ans = No1 + No2;
    return Ans;
}
int main()
{
    double iValue1 = 10.78, iValue2 = 11.07;
    double iRet = 0.0;

    iRet = Addition(iValue1, iValue2);

    cout<<"Addtion is : "<<iRet<<"\n";
    return 0;
}