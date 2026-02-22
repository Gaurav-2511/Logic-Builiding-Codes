import java.util.*;

class Program598
{
    public static void main(String[] args)
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string : ");
        String str = sobj.nextLine();
        
        str.trim();

        str = str.replaceAll("\\s+"," ");

        String Arr[] = str.split(" ");

        System.out.println("Array elements:");

        int i = 0;
        for (i = 0; i < Arr.length; i++)
        {
            System.out.println("Length of "+Arr[i]+" is "+Arr[i].length());
        }
    }
}