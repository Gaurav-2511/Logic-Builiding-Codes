class node
{
    public int data;
    public node next;
}
/*
Struct node
{
int data;
struct node *next;
};
*/

class SinglyLL
{
    public node First;
    public int iCount;

    SinglyLL()
    {
        System.out.println("Object of singlyLL gets createrd succsesfull");
        First = null;
        iCount = 0;
    }

    public void InsertFirst(int No)
    {
        node newn = null;

        newn = new node();

        newn.data = No;
        newn.next = null;

        if(First == null)
        {
            First = newn;
        }
        else
        {
            newn.next = First;
            First = newn;
        }
        iCount++;
    }

    public void Display()
    {
        System.out.println("Element of the LinkedList are : ");

        node temp = First;

        while(temp != null)
        {
            System.out.print("| "+temp.data+" |-> ");
            temp = temp.next;
        }
        System.out.println("null");
    }
}

class Program406
{
    public static void main(String Arg[])
    {
        SinglyLL obj = new SinglyLL();   //SinglyLL pbj;

        obj.InsertFirst(101);
        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.Display();
    }
}