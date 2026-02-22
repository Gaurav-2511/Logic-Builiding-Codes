import java.util.*;

public class Program588
{
    public static void main(String[] args)
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string : ");
        String str = sobj.nextLine();
        
        char Arr[] = str.toCharArray();

        int iCnt = 0, i = 0;

        for(i = 0; i < str.length(); i++)
        {
            if(str.charAt(i) == ' ')
            {
                iCnt++;
            }
        }
        System.out.println("Numer of white spaces are : "+iCnt);
    }
    
}