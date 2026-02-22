#include<stdio.h>
int main()
{
    char arr [] = "Hello Gaurav jalindar lahamage";

    int i = 0;
    while(arr[i] != '\0')
    {
        printf("%c ",arr[i]);
        i++;
    }
    printf("\n");
    printf("%c \n",arr[4]);
    printf("%d\n",arr[7]);

    return 0;
}