import java.io.*;
import java.util.*;

class Program503
{
    public static void main(String arg[])
    {
        Scanner sobj = new Scanner(System.in);
        System.out.println("-------Marvellous Packer Unpacker CUI Module-------");

        System.out.println("Enter File name that you to creat: ");
        String File_Name = sobj.nextLine();

        File fobj = new File(File_Name);

        fobj.createNewFile();
    }
}