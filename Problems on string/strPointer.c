#include<stdio.h>
#include<string.h>

int main()
{
    // char str[] = "college wallah";
    // char *ptr = str;

    // printf("%p\n",&str[0]);
    // printf("%p\n",str);

    // int i = 0;
    // while(*ptr != '\0')
    // {
    //     printf("%c",*ptr);
    //     ptr++;
    //     i++;

    // }

    // char *ptr = "Collage Wallah";
    // ptr = "Gaurav lahamage";

    // printf("%s",ptr);

    char str[] = "Collage Wallah";
    
    printf("%s\n",str);
    
    char* p = str;
    *p = 'p';
    printf("%s",str);

    return 0;
}