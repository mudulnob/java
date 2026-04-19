// Case 1: Class → Class (Single Inheritance)
class A {
    void showA() {
        System.out.println("From class A");
    }
}

class B extends A {
    void showB() {
        System.out.println("From class B");
    }
}

// Case 2: Class → Interface
interface I1 {
    void showI1();
}

class C implements I1 {
    public void showI1() {
        System.out.println("From interface I1 implemented in class C");
    }
}

// Case 3: Interface → Interface
interface I2 {
    void showI2();
}

interface I3 extends I2 {
    void showI3();
}

class D implements I3 {
    public void showI2() {
        System.out.println("From interface I2 (via I3)");
    }

    public void showI3() {
        System.out.println("From interface I3");
    }
}

// Case 4: Multiple Inheritance using Interface
interface I4 {
    void showI4();
}

interface I5 {
    void showI5();
}

// Interface extending multiple interfaces
interface I6 extends I4, I5 {
    void showI6();
}

// Class implementing multiple interfaces
class E implements I4, I5 {
    public void showI4() {
        System.out.println("From I4");
    }

    public void showI5() {
        System.out.println("From I5");
    }
}

// Main class
public class inheritance {
    public static void main(String[] args) {

        // Case 1
        B obj1 = new B();
        obj1.showA();
        obj1.showB();

        // Case 2
        C obj2 = new C();
        obj2.showI1();

        // Case 3
        D obj3 = new D();
        obj3.showI2();
        obj3.showI3();

        // Case 4
        E obj4 = new E();
        obj4.showI4();
        obj4.showI5();
    }
}