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
#define RET_SECONDCLASS 3
#define RET_FIRSTCLASS 4
#define RET_DISTINCTION 5


int DisplayResult(float fMarks)
{
    if ((fMarks < 0.0f) || (fMarks > 100.0f))   //Filter
    {
        return RET_INVALID;
    }

    if ((fMarks >= 0.0f) && (fMarks > 35.0f))   
    {
        return RET_FAIL;
    }
    else if((fMarks >= 35.0f) && (fMarks <= 50.0f))
    {
        return RET_PASSCLASS;
    }
    else if((fMarks >= 50.0f) && (fMarks <= 60.0f))
    {
        return RET_SECONDCLASS;
    }
    else if((fMarks >= 60.0f) && (fMarks <= 75.0f))
    {
        return RET_FIRSTCLASS;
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
    if(iRet == RET_INVALID)
    {
        printf("your input is invalid\n");
    }
    
    else if(iRet == RET_FAIL)
    {
        printf("student is FAIL\n");
    }
    else if(iRet == RET_PASSCLASS)
    {
        printf("Student is Having PASSCLASS\n");
    }
    else if(iRet == RET_SECONDCLASS)
    {
        printf("Student is Having sECOND CLASS\n");
    }
    else if(iRet == RET_FIRSTCLASS)
    {
        printf("Student is Having  FIRST CLASS\n");
    }
    else if(iRet == RET_DISTINCTION)
    {
        printf("Student is Having PASSCLASS WITH dESTINGSTION\n");
    }
    return 0;
}
