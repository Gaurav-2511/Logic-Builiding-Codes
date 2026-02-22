/*
Accept number from user and display below Pattern.

input : 4
output: # 1 * # 2 * # 3 * # 4 *
*/

#include<stdio.h>
void Pattern(int iNo)
{
    int i = 0;
    for(i = 1; i <= iNo; i++)
    {
        // printf("# ");
        // printf("%d ",i);
        // printf("* ");
        printf("# %d * ",i);
    }
}
int main()
{
    int iValue = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    Pattern(iValue);

    return 0;

}