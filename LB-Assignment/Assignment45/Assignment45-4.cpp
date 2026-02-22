/*
write generic program which accept N value and serach last occurrence of any specific value.

Input : 10  20  30  10  30  40  10  40  10
Value to search : 40
Output : 8
*/

#include <iostream>
#include <stdio.h>
using namespace std;

template<class T>
int SearchFirst(T *arr, int iSize, T iNo)
{
    int lastIndex = -1;

    for (int i = iSize - 1; i >= 0; --i)
    {
        if (arr[i] == iNo)
        {
            lastIndex = i;
            break;
        }
    }

    return lastIndex;
}

int main()
{
    int arr[] = {10,20,30,10,30,40,10,40,10};
    int valueToSearch = 0;

    printf("Enter value to search : ");
    scanf("%d",&valueToSearch);

    int iRet = SearchFirst(arr, 9, valueToSearch);

    printf("%d",iRet);

    return 0;
}
