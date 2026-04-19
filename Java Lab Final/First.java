class A {
    int x;

    public A() {
        x = 0;
    }

    public A(int x) {
        this.x = x;
    }

    public int getX() {
        return (x + 10);
    }
}

class B extends A {
    int x = 20;

    // iii) Call parameterized constructor of A
    public B() {
        super(5);   // calling A(int x)
    }

    public void show() {

        // i) Display x of class A in class B
        System.out.println("Value of x from class A: " + super.x);

        // ii) Call getX() of class A in class B
        System.out.println("Calling getX() of A: " + super.getX());
    }

    public int getX() {
        return (x + 10); // B's own method
    }
}

public class First {
    public static void main(String[] args) {

        B obj = new B();

        obj.show();

        System.out.println("Calling getX() of B: " + obj.getX());
    }
}
