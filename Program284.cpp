#include<iostream>
using namespace std;

//Approach 3 : Using recurssion

int Addition(int iNo)
{
    static int iSum = 0;
    if(iNo >= 1)
    {
        iSum = iSum + iNo;
        iNo--;
        Addition(iNo);
    }
    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    cout<<"Enter number : "<<endl;
    cin>>iValue;

    iRet = Addition(iValue);
    
    cout<<"End of application :"<<iRet<<endl;

    return 0;
}