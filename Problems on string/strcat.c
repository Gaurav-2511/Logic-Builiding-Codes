#include<stdio.h>
#include<string.h>

int main()
{
    char s1[] = "Raghav ";
    char s2[] = "garg";

    strcat(s1, s2);
    
    printf("%s",s1);
    return 0;
}