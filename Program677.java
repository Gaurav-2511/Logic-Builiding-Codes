import java.util.*;

class Program677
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
        
    }
}