import java.util.*;

class Program604
{
    public static void main(String[] args)
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string : ");
        String str = sobj.nextLine();
        
        System.out.println("Enter the word that you want to search : ");
        String word = sobj.nextLine();

        str = str.trim().replaceAll("\\s+", " ");

        String[] Arr = str.split(" ");

        int iCnt = 0;

        for (String s : Arr)
        {
            if (word.equals(s))
            {
                iCnt++;
            }
        }

        System.out.println("Frequency of word is: " + iCnt);

        sobj.close();
    }
}
