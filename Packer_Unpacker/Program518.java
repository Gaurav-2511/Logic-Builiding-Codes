import java.util.*;
import java.io.*;

class Program518
{
    public static void main(String arg[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("-------Marvellous Packer Unpacker CUI Module-------");

        System.out.println("Enter the name of directry that you wat to open : "); 
        String FolderNmae = sobj.nextLine();

        File fobj = new File(FolderNmae);

        if(fobj.exists())
        {
            System.out.println("Directru is present");
        }
        else
        {
            System.out.println("Derectry is not present");
        }

    }
}