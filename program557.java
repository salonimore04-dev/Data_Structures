class node
{
    public int data;
    public node next;
}

class program557
{
    public static void main (String A[])
    {
        node head = null;

        node obj1 = new node();
        node obj2 = new node();
        node obj3 = new node();

        head = obj1;

        obj1.data = 11;
        obj2.data = 21;
        obj3.data = 51;

        obj1.next = obj2;
        obj2.next = obj3;
        obj3.next = null;

        System.out.println(head.data);
        System.out.println(head.next.data);
        System.out.println(head.next.next.data);

        
    }
}