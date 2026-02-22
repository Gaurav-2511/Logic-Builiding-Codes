import java.util.*;
import java.io.*;

class Program517
{
    public static void main(String arg[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("-------Marvellous Packer Unpacker CUI Module-------");

        System.out.println("Enter the source file name "); 
        String Source = sobj.nextLine();

        System.out.println("Enter the destination file name : "); 
        String Destinamtion = sobj.nextLine();
ṁ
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

            byte Buffer[] = new byte[1024];
            int iRet = 0;

            while ((iRet = fiobj.read(buffer)) != -1)
            {
                
            }
        }

    }

}