/*
write generic program which accept one value and one number from user. print that number of times on screen.

Input : M  7
Output : M  M   M   M   M   M   M

Input : 11  3
Output : 11   11  11

Input : 3.7  6
Output : 3.7   3.7   3.7   3.7   3.7   3.7
*/

#include<stdio.h>
#include<iostream>

template<class T>
void Display(T value, int iSize)
{
    int i = 0;

    for (i = 0; i < iSize; )
    {
        printf("%d\t",value);
    }/*
write generic program which accept one value and one number from user. print that number of times on screen.

Input : M  7
Output : M  M   M   M   M   M   M

Input : 11  3
Output : 11   11  11

Input : 3.7  6
Output : 3.7   3.7   3.7   3.7   3.7   3.7
*/

#include <iostream>
using namespace std;

template<class T>
void Display(T value, int iSize)
{
    for (int i = 0; i < iSize; ++i)
    {
        cout << value << " ";
    }
    cout <<endl;
}

int main()
{
    Display('M', 7);
    Display(11, 3);
    Display(3.7, 6);

    return 0;
}

    printf("\n");
}
int main()
{
    Display('M',7);
    Display(11,3);
    Display(3.7,6);

    return 0;
}