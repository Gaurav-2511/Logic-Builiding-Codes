//unpacking
import java.util.*;
import java.io.*;

class Program531
{
    public static void main(String arg[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("-------Marvellous Packer Unpacker CUI Module-------");

        System.out.println("Enter the name of packed file that you wat to open : "); 
        String PackedFile = sobj.nextLine();

        File fobj = new File(PackedFile);

        if(!fobj.exists())
        {
            System.out.println("Unable to procceed as packed file is missing...");
            return;
        }
    }

    FileInputStream fiobj = new FileInputStream(fobj);

    byte Header = new byte[100];

    fiobj.read(Header);

    System.out.println("Header of first file is : ");
    String h = new String()
    System.out.println(Header.toString());

        
}
