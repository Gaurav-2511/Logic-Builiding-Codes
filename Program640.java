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

class Program640
{
    public static void main(String Are[])
    {
        System.out.println("----------Marvellous Darabase Management System----------");

        Employee eobj1 = new Employee("Amit","pune",11000);
        Employee eobj2 = new Employee("sagar","mubai",21000);
        Employee eobj3 = new Employee("Pooja","Satara",51000);
        Employee eobj4 = new Employee("Rahul","Nashik",61000);

        

        eobj1.DisplayInfo();
        eobj2.DisplayInfo();
        eobj3.DisplayInfo();
        eobj4.DisplayInfo();
    }
}