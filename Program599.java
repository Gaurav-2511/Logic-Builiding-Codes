import java.util.*;

class Program599
{
    public static void main(String[] args)
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string : ");
        String str = sobj.nextLine();
        
        str.trim();

        str = str.replaceAll("\\s+"," ");

        String Arr[] = str.split(" ");

        int i = 0;
        int iMax = 0;

        for (i = 0; i < Arr.length; i++)
        {
            if(Arr[i].length() > iMax)
            {
                iMax = Arr[i].length();
            }
        }
        System.out.println(" largest Length of word is : "+iMax);
    }
}