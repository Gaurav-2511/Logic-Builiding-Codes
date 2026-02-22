class Node
{
    public int data;
    public Node next;

    public Node(int value)
    {
        data = value;
        next = null;
    }
}

class Queue
{
    public Node first;
    public int iCount;

    public Queue()
    {
        System.out.println("Object of Queue gets created successfully");
        first = null;
        iCount = 0;
    }

    public void enqueue(int no)
    {
        Node newn = new Node(no);

        if (first == null)
        {
            first = newn;
        }
        else
        {
            Node temp = first;

            while (temp.next != null)
            {
                temp = temp.next;
            }
            temp.next = newn;
        }
        iCount++;
    }

    public int dequeue()
    {
        int value = 0;

        if (first == null)
        {
            System.out.println("Queue is empty");
            return -1;
        }
        else
        {
            value = first.data;
            first = first.next;
        }
        iCount--;
        return value;
    }

    public void display()
    {
        System.out.println("Elements of Queue are: ");

        Node temp = first;

        while (temp != null)
        {
            System.out.print(temp.data + " ");
            temp = temp.next;
        }
        System.out.println();
    }

    public int count()
    {
        return iCount;
    }
}

class Program421
{
    public static void main(String Argx)
    {
        Queue obj = new Queue();
        int iRet = 0;

        obj.enqueue(10);
        obj.enqueue(20);
        obj.enqueue(30);
        obj.enqueue(40);

        obj.display();

        iRet = obj.dequeue();
        System.out.println("Removed element is: " + iRet);

        obj.display();
    }
}