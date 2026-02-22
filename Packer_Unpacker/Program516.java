import java.util.*;
import java.io.*;

class Program516
{
    public static void main(String arg[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("-------Marvellous Packer Unpacker CUI Module-------");

        System.out.println("Enter the source file name "); 
        String Source = sobj.nextLine();

        System.out.println("Enter the destination file name : "); 
        String Destinamtion = sobj.nextLine();

        File sourceobj = new File(Source);

        if(sourceobj.exists())
        {
            File destobj = new destobj.createNewFile();
            if(bRet == false)
            {
                System.out.println("unable to create new file");
                return;
            }
            FileInputStream fiobj = new FileInputStream(sourceobj);
            FileInputStream foobj = new FileInputStream(destobj);

            byte buffer 
        }

    }

}