import java.util.*;
import java.io.*;
import java.nio.charset.*;

class Program510
{
    public static void main(String arg[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("-------Marvellous Packer Unpacker CUI Module-------");

        System.out.println("Enter File name that you to open for writting : ");
        String File_Name = sobj.nextLine();

        File fobj = new File(File_Name);

        if(fobj.exists())
        {
            FileInputStream foobj = new FileInputStream(fobj);

            byte Arr[] = new byte[20];

            foobj.read(Arr);
            String str = new String(Arr);
            System.out.println("Data from file is "+str);

            foobj.read(Arr);
            String str = new String(Arr);
            System.out.println("Data from file is "+str);
        }
        else
        {
            System.out.println("There is no such file");
        }
    }

}