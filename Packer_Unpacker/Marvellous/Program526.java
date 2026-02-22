import java.util.*;
import java.io.*;

class Program525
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
            int i = 0,j = 0;
            File Arr[] = fobj.listFiles();

            System.out.println("Number of files in derectry are : "+Arr.length);

            sString Header = Arr[0].getName();
            Header = Header + " "+Arr[0].length();

            int i = 0;

          for(i = Header.length(); i< 100; i++)
          {
            Header = Header + " ";
          }
        }

        System.out.println("Header of first file after updation is : ");
        System.out.println(Header);

        System.out.println("Lent");
        else
        {
            System.out.println("Derectry is not present");
        }
    }
}
