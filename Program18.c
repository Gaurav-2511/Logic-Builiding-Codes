/*
0 to 35    fail                           (35 is exlusive)
35 to 50    pass class                     (50 is exlusive)
50 to 60    Second class                  (60 is exlusive)
60 to 75    First class                    (75 is exlusive)
75 to 100   First class with distiction    (100 is exlusive)
*/
#include<stdio.h>

//User Define macro
#define RET_INVALID -1

#define RET_FAIL 1
#define RET_PASSCLASS 2
#define RET_FIRSTCLASS 3
#define RET_SECONDCLASS 4
#define RET_DISTINCTION 5


int DisplayResult(float fMarks)
{
    if ((fMarks <= 0.0f) || (fMarks >= 100.0f))   //Filter
    {
        return RET_INVALID;
    }

    else if ((fMarks >= 0.0f) && (fMarks <= 35.0f))   
    {
        return RET_FAIL;
    }
    else if((fMarks >= 35.0f) && (fMarks <= 50.0f))
    {
        return RET_PASSCLASS;
    }
    else if((fMarks >= 50.0f) && (fMarks <= 60.0f))
    {
        return RET_FIRSTCLASS;
    }
    else if((fMarks >= 60.0f) && (fMarks <= 75.0f))
    {
        return RET_SECONDCLASS;
    }
    else if((fMarks >= 75.0f) && (fMarks <= 100.0f))
    {
        return RET_DISTINCTION;
    }
}

int main()
{
    float fValue = 0.0f;
    int iRet = 0;

    printf("pleas enter your percentage : ");
    scanf("%f",&fValue);

    iRet = DisplayResult(fValue);
    switch(iRet)
    {
        case RET_INVALID:
        printf("stetment invalid\n");
        break;

        case RET_FAIL:
        printf("student is having fail class\n");
        break;
        case RET_PASSCLASS:
        printf("student is having PASS CLASS\n");
        break;
        case RET_FIRSTCLASS:
        printf("student is having first class\n");
        break;
        case RET_SECONDCLASS:
        printf("student is having SECOND CLASS\n");
        break;
        case RET_DISTINCTION:
        printf("student is having first class with destiongstion\n");
        break;
    }
    return 0;
}
