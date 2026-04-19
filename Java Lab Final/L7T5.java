class TestPrivate {

    private void show() {
        System.out.println("This is a private method");
    }

    void display() {
        show(); // Accessible inside the class
    }
}

public class L7T5 {
    public static void main(String[] args) {

        TestPrivate obj = new TestPrivate();
        obj.display();   // Valid

        // obj.show();   // ❌ ERROR (cannot access private method)
    }
}


