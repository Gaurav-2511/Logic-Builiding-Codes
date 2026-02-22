//2. Accept single digit number from user and printit into word.

//input : 9
//output : Nine

//input : -3
//output : Three

//input : 12
//output : Invalid Number

#include<stdio.h>

void Display(int iNo)
{
    switch(iNo)
    {
    case 0:
        printf("Zero\n");
    break;
    case 1:
        printf("One\n");
    break;
    case 2:
        printf("Two\n");
    break;
    case 3:
        printf("Three\n");
    break;
    case 4:
        printf("Four\n");
    break;
    case 5:
        printf("Five\n");
    break;
    case 6:
        printf("Six\n");
    break;
    case 7:
        printf("Seven\n");
    break;
    case 8:
        printf("Eight\n");
    break;
    case 9:
        printf("Nine\n");
    break;
    default:
        printf("Invalid Number\n");
    }
}
int main()
{
    int iValue = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;

}