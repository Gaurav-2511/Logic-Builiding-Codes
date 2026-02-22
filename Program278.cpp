#include<iostream>
using namespace std;

//Approach 3 : Using recurssion

void Display(int iNo)
{

    while(iNo >= 1)
    {
        cout<<i<<endl;
        i--;
    }
}

int main()
{
    int iValue = 0;

    cout<<"Enter number : "<<endl;
    cin>>iValue;

    Display(iValue);
    
    cout<<"End of application"<<endl;

    return 0;
}