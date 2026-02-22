#include<iostream>
using namespace std;

//Approach 3 : Using recurssion

int Addition(int iNo)
{
    if(iNo >= 1)
    {
        cout<<iNo<<endl;
        iNo--;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0, iRet = 0;

    cout<<"Enter number : "<<endl;
    cin>>iValue;

    iRet = Addition(iValue);
    
    cout<<"End of application"<<iRet<<endl;

    return 0;
}