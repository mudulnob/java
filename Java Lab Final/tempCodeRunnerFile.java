class Singleton {

    // Step 1: Create static instance
    private static Singleton obj = new Singleton();

    // Step 2: Private constructor
    private Singleton() {
        System.out.println("Singleton object created");
    }

    // Step 3: Public method to get instance
    public static Singleton getInstance() {
        return obj;
    }

    // Example method
    void show() {
        System.out.println("Singleton method called");
    }
}

public class Singletone {
    public static void main(String[] args) {

        // Trying to create multiple references
        Singleton s1 = Singleton.getInstance();
        Singleton s2 = Singleton.getInstance();

        s1.show();
        s2.show();

        // Check both references
        if(s1 == s2) {
            System.out.println("Both are same object");
        }
    }
}
