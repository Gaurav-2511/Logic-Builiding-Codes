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

            String Header = Arr[0].getName();
            Header = Header + " "+Arr[0].length();

          for(j = Header.length(); j < 100; j++)
          {
            Header = Header + " ";
          }
            System.out.println("Header of first file after updation is : ");
            System.out.println(Header);
ṁ
            System.out.println("Lent"+Header.length());
        }
        else
        {
            System.out.println("Derectry is not present");
        }
    }
}
