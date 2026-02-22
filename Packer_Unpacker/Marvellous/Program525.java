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
            File Arr[] = fobj.listFiles();

            System.out.println("Number of files in derectry are : "+Arr.length);
            int i = 0;

            String Header = Arr[0].getName();
            Header = Header + " "+Arr[0].length();

          System.out.println("Header of first file is : ");
          System.out.println(Header);

          System.out.println("Length of header is : "+Header.length());

          int i = 0;

          for(i = Header.length(); i< 100; i++)
          {
            Header = Header +
          }
        }
        else
        {
            System.out.println("Derectry is not present");
        }
    }
}
