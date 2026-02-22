//String
#include<stdio.h>

int main()
{
    char Arr[50];

    printf("Enter your Full name : \n");
    scanf("%[^'\n']s",Arr);

    printf("Hello : %s\n",Arr);
    
    return 0;
}