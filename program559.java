class node
{
    public int data;
    public node next;

    public node()
    {
        System.out.println("Object gets created");
    }
}

class program559
{
    public static void main (String A[])
    {
        node obj = new node();

        obj.data = 11;
        obj.next = null;
        
    }
}