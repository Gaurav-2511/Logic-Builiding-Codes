import java.util.*;
class Employee
{
    public int EID;
    public String Ename;
    public String EAddress;
    public int ESalary;

    private static int Counter;

    static
    {
        Counter = 0;
    }

    public Employee(String B, String C, int D)
    {
        this.EID = ++Counter;
        this.Ename = B;
        this.EAddress = C;
        this.ESalary = D;
    }

    void DisplayInfo()
    {
        System.out.println("EID : "+EID+" Name : "+Ename+" Address : "+EAddress+" Salary : "+ESalary);
    }
}

class MarvellousDBMS
{
    public LinkedList<Employee> lobj;

    public MarvellousDBMS()
    {
        System.out.println("Marvellous DBMS started succesufully...");
        lobj = new LinkedList<Employee>();
    }

    public void InsertIntoTable(String name, String Address, int Salary)
    {
        Employee eobj = new Employee(name,Address,Salary);
        lobj.add(eobj);
    }

    public void SelectStar()
    {
        System.out.println("Data from the Employee Database : ");

        for(Employee eref : lobj)
        {
            eref.DisplayInfo();
        }
    }

    public void SelectSpacific(int ID)
    {
        System.out.println("Information of Employye whose EID is : "+ID);

        for(Employee eref : lobj)
        {
            if(eref.EID == ID)
            {
                eref.DisplayInfo();
                break;
            }
        }
    }

    public void SelectSpacific(String Name)
    {
        System.out.println("Information of Employye whose EID is : "+Name);

        for(Employee eref : lobj)
        {
            if(Name.equals(eref.Ename))
            {
                eref.DisplayInfo();
            }
        }
    }

    public void DeleteFrom(int ID)
    {
        int index = 0;
        boolean bflag = false;

        for(Employee eref : lobj)
        {
            if(eref.EID == ID)
            {
                break;
            }
            index++;
        }

        if(bflag == false)
        {
            System.out.println("Unable to dalete the element form database form as given id is not present");
        }
        else
        {
            lobj.remove(index);
        }    
    }

    public void DeleteFrom(String Name)
    {
        int index = 0;
        boolean bflag = false;

        for(Employee eref : lobj)
        {
            if(eref.EID == ID)
            {
                break;
            }
            index++;
        }

        if(bflag == false)
        {
            System.out.println("Unable to dalete the element form database form as given id is not present");
        }
        else
        {
            lobj.remove(index);
        }    
    }
}

class Program654
{
    public static void main(String Are[])
    {
        System.out.println("----------Marvellous Darabase Management System----------");

       MarvellousDBMS mobj = new MarvellousDBMS();

       mobj.InsertIntoTable("Sagar kulkarni","karve Rode Pune",11000);
       mobj.InsertIntoTable("Gaurav lahamage","SB Rode Kashi",21000);
       mobj.InsertIntoTable("Chinmay Patil","LB Rode Mumbai",20000);
       mobj.InsertIntoTable("Akshy sudame","FC rode satara",25000);
       mobj.InsertIntoTable("Mansi Joshi","Panchvati Nashik",12000);

       mobj.SelectStar();
 
       mobj.SelectSpacific(4);

       mobj.SelectSpacific("Gaurav lahamage");

       mobj.DeleteFrom(4);

       mobj.SelectStar();

       mobj.DeleteFrom(7);

    }
}
