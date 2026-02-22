import java.util.*;

class Program678
{
    public static void main(String[] args)
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string : ");
        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");

        String Arr[] = str.split(" ");

        HashMap <String,Integer> hobj = new HashMap<String,Integer>();

        int Frequency = 0;
        Set 
        for(String B : setobj)
        {
            System.out.println(B+ " occurs " +hobj.get(B)+ " times");
        }
        else
        {
            hobj.put(A,1);
        }

        Set <String> setobj = obj.keySet();

        int iMax = 0;
        String temp = null;

        for(String B : setobj)
        {
            iMax = hobj.get(B);
        }
        
    }
}