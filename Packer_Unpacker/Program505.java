import java.util.*;
import java.io.*;

class Program505
{
    public static void main(String arg[])
    {
        Scanner sobj = new Scanner(System.in);
        System.out.println("-------Marvellous Packer Unpacker CUI Module-------");

        System.out.println("Enter File name that you to creat: ");
        String File_Name = sobj.nextLine();

        File fobj = new File(File_Name);

        boolean bRet = fobj.createNewFile();

        if(bRet == false)
        {
            System.out.println("Unav=ble to create file");
        }
        else
        {
            System.out.println("File gets succesfully created");
        }
    }
}