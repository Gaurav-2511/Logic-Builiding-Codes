#include<stdio.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

bool ChkVowel(char cValue)
{
    if(cValue == 'a' || cValue =='e' || cValue == 'i' || cValue =='o' || cValue == 'u' ||
        cValue =='A' || cValue == 'E' || cValue == 'I' || cValue == 'O'|| cValue == 'U')
        {
            printf("value is true \n");
            return TRUE;
        }
        else
        {
            printf("value is False \n");
            return FALSE;
        }
}
int main()
{
    char cValue = '\0';
    bool bRet = FALSE;

    printf("Enter character\n");
    scanf("%c",&cValue);

    bRet = ChkVowel(cValue);

    if(bRet == TRUE)
    {
        printf("it is Vowel\n");
    }
    else
    {
        printf("it is not Vowel\n");
    }

    return 0;
}