import java.util.*;

class Program207
{
    public static int Diffrence(int iNo)
    {
        int iCnt = 0, iSumF = 0, iSunN = 0;

       for(iCnt = 1; iCnt <= iNo; iCnt++)
        {
            if((iNo % iCnt) == 0)
            {
                iSumF = iSumF + iCnt;
            }
            else
            {
                iSunN = iSunN + iCnt;
            }
        }
        return iSunN - iSumF;

    }
    public static void main(String Arg[])
    {
        Scanner sobj = new Scanner(System.in);

        int iValue = 0, iRet = 0;
        

        System.out.println("Enter number : ");
        iValue = sobj.nextInt();

        iRet = Diffrence(iValue);
        
        System.out.println("Summation of factors is : "+iRet);
    }
}