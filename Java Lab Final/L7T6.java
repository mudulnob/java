class TestStatic {

    static int x = 10;     // static variable
    int y = 20;            // non-static variable

    static void show() {
        System.out.println("Static x = " + x);  // ✔ allowed

        // System.out.println(y);  // ❌ ERROR (non-static)
    }

    void display() {
        System.out.println("Non-static y = " + y);
    }
}

public class L7T6 {
    public static void main(String[] args) {

        TestStatic.show();   // calling static method

        TestStatic obj = new TestStatic();
        obj.display();       // calling non-static method
    }
}
