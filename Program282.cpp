#include<iostream>
using namespace std;

//Approach 3 : Using recurssion

int Addition(int iNo)
{
    int iSum = 0;
    int i = 1;

    while(i <= iNo)
    {
        iSum = iSum + i;
        i++;
    }
    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    cout<<"Enter number : "<<endl;
    cin>>iValue;

    iRet = Addition(iValue);
    
    cout<<"End of application : "<<iRet<<endl;

    return 0;
}