// #include<stdio.h>

// void Accept(int iNo)
// {
//     int iCnt = 0;

//     for(iCnt = 1; iCnt <= iNo; iCnt++)
//     {
//         printf("*\t");
//     }
// }
// int main()
// {
//     int iValue = 0;
//     iValue = 5;

//     Accept(iValue);

//     return 0;
// }


#include<stdio.h>

void Display(int iNo)
{
    int i = 0;

    for(i = 1; i <= iNo; i++)
    {
        printf("*\t");
    }
}
int main()
{
    int iValue = 0;
    iValue = 5;

    Display(iValue);

    return 0;
}