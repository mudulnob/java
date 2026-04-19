// Interface to Interface (single)
interface I1 {
    void show1();
}

// Interface to Interface (multiple inheritance)
interface I2 {
    void show2();
}

interface I3 extends I1, I2 {   // interface → multiple interfaces
    void show3();
}

// Class to Class (inheritance)
class A {
    void displayA() {
        System.out.println("Class A method");
    }
}

// Class to Interface + Class to Class
class B extends A implements I3 {

    // Implementing I1
    public void show1() {
        System.out.println("Interface I1 method");
    }

    // Implementing I2
    public void show2() {
        System.out.println("Interface I2 method");
    }

    // Implementing I3
    public void show3() {
        System.out.println("Interface I3 method");
    }

    void displayB() {
        System.out.println("Class B method");
    }
}

// Main class
public class Main {
    public static void main(String[] args) {

        B obj = new B();

        // Class to Class
        obj.displayA();

        // Class own method
        obj.displayB();

        // Interface methods
        obj.show1();
        obj.show2();
        obj.show3();
    }
}