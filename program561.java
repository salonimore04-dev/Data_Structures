class node
{
    public int data;
    public node next;

    public node(int no)
    {
        this.data = no;
        this.next = null;
    }
}

class SinglyLL
{
    public node first;
    public int iCount;

    public SinglyLL()
    {
        System.out.println("Object created successfully");

        this.first = null;
        this.iCount = 0;
    }
}
class program561
{
    public static void main (String A[])
    {
        SinglyLL obj = new SinglyLL();
        
    }
}