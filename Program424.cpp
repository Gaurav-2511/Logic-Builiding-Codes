#include<iostream>
using namespace std;

float Addition(float No1, float No2)
{
    float Ans;
    Ans = No1 + No2;
    return Ans;
}
int main()
{
    float iValue1 = 10.78f, iValue2 = 11.07f;
    float iRet = 0.0;

    iRet = Addition(iValue1, iValue2);

    cout<<"Addtion is : "<<iRet<<"\n";
    return 0;
}