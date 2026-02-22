#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool CheckAnagram(char str1[], char str2[])
{
    int Count1[26] = {0};
    int Count2[26] = {0};
    int i = 0;

    int len1 = strlen(str1);
    int len2 = strlen(str2);

    if(len1 != len2)
    {
        return false;
    }

    while(*str1 != '\0')
    {
        Count1[*str1 - 'a']++;
        str1++;
    }

    while(*str2 != '\0')
    {
        Count2[*str2 - 'a']++;
        str2++;
    }

    for(i = 0; i < 26; i++)
    {
        if(Count1[i] != Count2[i])
        {
            return false;
        }
    }
    return true;
}

int main()
{
    char Arr[30];
    char Brr[30];
    bool bRet = false;

    printf("Enter first string : \n");
    scanf("%s", Arr);

    printf("Enter second string : \n");
    scanf("%s", Brr);

    bRet = CheckAnagram(Arr, Brr);

    if(bRet)
    {
        printf("Strings are anagrams\n");
    }
    else
    {
        printf("Strings are not anagrams\n");
    }
    return 0;
}