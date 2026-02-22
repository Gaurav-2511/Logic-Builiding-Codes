/*
Write a program which accept string from user and reverse each word in place.

Input : "Marvellous Multi OS"
Output: "suollevraM itluM SO"
*/

#include <stdio.h>
#include <ctype.h>

void ReverseWord(char *start, char *end)
{
    char temp;
    while (start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

void StrWrdRev(char *str)
{
    char *wordStart = NULL;
    char *temp = str;

    while (*temp)
    {
        while (*temp && isspace(*temp))
        {
            temp++;
        }

        wordStart = temp;

        while (*temp && !isspace(*temp))
        {
            temp++;
        }

        if (wordStart)
        {
            ReverseWord(wordStart, temp - 1);
            wordStart = NULL;
        }
    }
}

int main()
{
    char arr[50] = "Marvellous Multi OS";
    
    StrWrdRev(arr);

    printf("%s\n", arr);

    return 0;
}
