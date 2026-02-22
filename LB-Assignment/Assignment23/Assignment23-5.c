/*
Accept division of student from user and depends on the division
display exam timing. There are 4 division school as A,B,C,D. 
Exam of division A at 7 AM, B at 8.30 AM, C at 9.20 AM, D at 10.30 AM.
(Application shuld be case insensitive)

input : C
output : Youe exam at 9.20 AM

input : d
output : Your exam at 10.30 AM
*/

#include<stdio.h>
#include<ctype.h>


#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkDigit(char ch)
{
    ch = tolower(ch); 

    switch(ch)
    {
        case 'a':
            printf("Your exam at 7.00 AM\n");
            break;
        case 'b':
            printf("Your exam at 8.30 AM\n");
            break;
        case 'c':
            printf("Your exam at 9.20 AM\n");
            break;
        case 'd':
            printf("Your exam at 10.30 AM\n");
            break;
        default:
            printf("Invalid division entered!\n");
            return FALSE;
    }
    return TRUE;
}

int main()
{
    char cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter the division (A,B,C,D) : ");
    scanf("%c",&cValue);

    bRet = ChkDigit(cValue);
    
    return 0;
}