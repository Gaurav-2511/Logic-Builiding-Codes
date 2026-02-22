import java.util.*;

class Program601
{
    public static void main(String[] args)
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string : ");
        String str = sobj.nextLine();
        
        str = str.trim().replaceAll("\\s+", " ");

        String[] Arr = str.split(" ");

        int iMax = 0;
        String MaxStr = null;

        for (int i = 0; i < Arr.length; i++)
        {
            if (Arr[i].length() > iMax)
            {
                iMax = Arr[i].length();
                MaxStr = Arr[i];
            }
        }

        // Output the longest word and its length
        System.out.println("Largest word is: " + MaxStr);
        System.out.println("Length of the largest word is: " + iMax);

        sobj.close();
    }
}
