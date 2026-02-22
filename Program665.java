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
        System.out.println(+EID+"\t"+Ename+"\t "+EAddress+"\t"+ESalary);
    }
}

class MarvellousDBMS
{
    public LinkedList <Employee> lobj;

    public MarvellousDBMS()
    {
        System.out.println("Marvellous DBMS started succesfully...");
        lobj = new LinkedList<Employee>();
    }

    // Insert into Employee values(1,"Sagar","Pune",11000);
    public void InsertIntoTable(String name, String Address, int Salary)
    {
        Employee eobj = new Employee(name,Address,Salary);
        lobj.add(eobj);
    }

    // Select * from emplyee;
    public void SelectStar()
    {
        System.out.println("Data from the Employee Databsae : ");

        for(Employee eref : lobj)
        {
            eref.DisplayInfo();
        }
    }

    // Select * from emplyee where Eid = 3;
    public void SelectSpecific(int ID)
    {
        System.out.println("Information of Employee whose EID is : "+ID);

        for(Employee eref : lobj)
        {
            if(eref.EID == ID)
            {
                eref.DisplayInfo();
                break;
            }
        }
    }

    // Select * from emplyee where Ename = "Sagar";
    public void SelectSpecific(String Name)
    {
        System.out.println("Information of Employee whose Name is : "+Name);

        for(Employee eref : lobj)
        {
            if(Name.equals(eref.Ename))
            {
                eref.DisplayInfo();
            }
        }
    }

    // delete from Emplyee where EID = 3;
    public void DeleteFrom(int ID)
    {
        int index = 0;
        boolean bflag = false;

        for(Employee eref : lobj)
        {
            if(eref.EID == ID)
            {
                bflag = true;
                break;
            }
            index++;
        }

        if(bflag == false)
        {
            System.out.println("Unable to delete the element from database as given id is not present");
        }
        else
        {
            lobj.remove(index);
        }
    }

    // delete from Emplyee where Ename = "Sagar";
    public void DeleteFrom(String Name)
    {
        int index = 0;
        boolean bflag = false;

        for(Employee eref : lobj)
        {
            if(eref.Ename == Name)
            {
                bflag = true;
                break;
            }
            index++;
        }

        if(bflag == false)
        {
            System.out.println("Unable to delete the element from database as given id is not present");
        }
        else
        {
            lobj.remove(index);
        }
    }

    public void AggregateSum()
    {
        int iSum = 0;

        System.out.println("\n---------------------------------------------------------------------");
        System.out.println("EID\tEname\t\tEaddress\t\tEsalary");
        System.out.println("\n---------------------------------------------------------------------");

        for(Employee eref : lobj)
        {
            iSum = iSum + eref.ESalary;
        }
        System.out.println("Summation of salary : "+iSum);
    }

    public void AggregateMax()
    {
        int iMax = 0;

        for(Employee eref : lobj)
        {
            if(eref.ESalary > iMax)
            {
                iMax = iMax + eref.ESalary;
            }
            
        }
        System.out.println("maximum salary : "+iMax);
    }

    public void AggregateMin()
    {
        int iMin = 0;

        for(Employee eref : lobj)
        {
            if(eref.ESalary < iMin)
            {
                iMin = eref.ESalary;
            }
            
        }
        System.out.println("minimum salary : "+iMin);
    }

    public void AggregateAvg()
    {
        int iSum = 0;

        for(Employee eref : lobj)
        {
           iSum = iSum + eref.ESalary;
        }
        System.out.println("Avrage salary : "+(iSum / lobj.size()));
    }

    public void AggregateCount()
    {
        
        System.out.println("mumber of employse : "+lobj.size());
    }
    
}

class Program665
{
    public static void main(String Arg[])
    {
        System.out.println("-------- Marvellous Database Management System --------");

        Scanner sobj = new Scanner(System.in);

        MarvellousDBMS mobj = new MarvellousDBMS();


        while (true)
        {
            System.out.println("_______________________________________________________________");
            System.out.println("Please select your choice based on your requirement : ");
            System.out.println("_______________________________________________________________");

            System.out.println("1 : Insert new record into the table");
            System.out.println("2 : Display all records ");
            System.out.println("3 : Display all records having spacific EID");
            System.out.println("4 : Display all records having spacific Name");

            iOption = sobj.nextInt();

            switch (iOption)
            {
                case 1:
                    System.out.println("Please eneter the information of emply : ");
                    System.out.println("Please eneter the Emplay name : ");
                    System.out.println("Please eneter the Employ Address: ");
                    System.out.println("Please eneter the spacific name: ");

            }
        }
    }
}