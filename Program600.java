import java.util.*;

class Program600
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
        int iMaxIndex = 0;

        for (i = 0; i < Arr.length; i++)
        {
            if(Arr[i].length() > iMax)
            {
                iMax = Arr[i].length();
                iMaxIndex = i;
            }
        }
        System.out.println("Largest word is : "+Arr[iMaxIndex]);
        System.out.println(Arr[i].length()+"largest Length of word is : "+iMax);
    }
}