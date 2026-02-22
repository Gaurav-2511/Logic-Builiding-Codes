
import java.util.Scanner;

class Matrix
{
    public int iRow, iCol;
    public int Arr[][];

    public Matrix(int A, int B)
    {
        this.iRow = A;
        this.iCol = B;
        Arr = new int[iRow][iCol];
    }
    
    public void Accept()
    {
        Scanner sobj = new Scanner(System.in);
        System.out.println("Please enter the data: ");

        for (int i = 0; i < iRow; i++)
        {
            for (int j = 0; j < iCol; j++)
            {
                Arr[i][j] = sobj.nextInt();
            }
        }
    }

    public void Display()
    {
        System.out.println("Elements from the matrix: ");

        for (int i = 0; i < iRow; i++)
        {
            for (int j = 0; j < iCol; j++)
            {
                System.out.print(Arr[i][j] + "\t");
            }
            System.out.println();
        }
    }

    public int Summation()
    {
        int iSum = 0;

        for (int i = 0; i < iRow; i++)
        {
            for (int j = 0; j < iCol; j++)
            {
                iSum += Arr[i][j];
            }
        }
        return iSum;
    }

    public int Maximum()
    {
        int iMax = Arr[0][0];

        for (int i = 0; i < iRow; i++)
        {
            for (int j = 0; j < iCol; j++)
            {
                if (Arr[i][j] > iMax)
                {
                    iMax = Arr[i][j];
                }
            }
        }
        return iMax;
    }

    public int Minimum()
    {
        int iMin = Arr[0][0];

        for (int i = 0; i < iRow; i++)
        {
            for (int j = 0; j < iCol; j++)
            {
                if (Arr[i][j] < iMin)
                {
                    iMin = Arr[i][j];
                }
            }
        }
        return iMin;
    }

    public void RowSum()
    {
        for (int i = 0; i < iRow; i++)
        {
            int iSum = 0;
            for (int j = 0; j < iCol; j++)
            {
                iSum += Arr[i][j];
            }
            System.out.println("Summation of all elements from row no: " + (i + 1) + " is: " + iSum);
        }
    }

    public int DiagonalSum()
    {
        if (iRow != iCol)
        {
            System.out.println("Unable to perform diagonal sum as the matrix is not square.");
            return -1;
        }

        int iSum = 0;
        for (int i = 0; i < iRow; i++)
        {
            iSum += Arr[i][i];
        }
        return iSum;
    }

    public void SumEvenOdd()
    {
        int iSumEven = 0, iSumOdd = 0;
        
        for (int i = 0; i < iRow; i++)
        {
            for (int j = 0; j < iCol; j++)
            {
                if ((Arr[i][j] % 2) == 0)
                {
                    iSumEven += Arr[i][j];
                }
                else
                {
                    iSumOdd += Arr[i][j];
                }
            }
        }
        System.out.println("Addition of even elements: " + iSumEven);
        System.out.println("Addition of odd elements: " + iSumOdd);
    }

    public void UpdateMatrix()
    {
        int i = 0, j = 0;

        for(i = 0; i< iRow; i++)
        {
            for(j = 0; j< iCol; j++)
            {
                if(Arr[i][j] % 5 == 0)
                {
                    Arr[i][j] = 0;
                }
            }
        }
    }

    public void UpdateMatrixEven()
    {
        int i = 0, j = 0;

        for(i = 0; i< iRow; i++)
        {
            for(j = 0; j< iCol; j++)
            {
                if(Arr[i][j] % 2 == 1)
                {
                    Arr[i][j]++;
                }
            }
        }
    }

    public void AssitionDigits()
    {
        int i = 0, j = 0;
        int iNo = 0, iDigit = 0,iSum = 0;

        System.out.println("Addition of digit");
        for(i = 0; i< iRow; i++)
        {
            for(j = 0; j< iCol; j++)
            {
                iNo = Arr[i][j];

                while (iNo != 0)
                {
                    iDigit = iNo % 10;
                    iSum = iSum + iDigit;
                    iNo = iNo / 10;
                }
                Arr[i][j] = iSum;
                iSum = 0;
            }
        }
    }

    void SwapRow()
    {
        int i = 0, j = 0;
        int temp = 0;

        for( i = 0; i < iRow; i++)
        {
            for(j = 0; j < iCol; j++)
            {
                
            }
        }
    }
}
    /*
    78  56  34  98
    67  89  43  21 
    43  67  98  55
    56  34  76  10 

    67  89  43  21 
    78  56  34  98
    56  34  76  10 
    43  67  98  55
     */


class Program583
{
    public static void main(String Arg[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number of rows: ");
        int No1 = sobj.nextInt();

        System.out.println("Enter number of columns: ");
        int No2 = sobj.nextInt();

        Matrix mobj = new Matrix(No1, No2);

        mobj.Accept();
        mobj.Display();

        mobj.AssitionDigits();

        mobj.Display();

        mobj = null;

        System.gc();
    }
}
