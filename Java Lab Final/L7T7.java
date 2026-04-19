class Circle {
    double radius;

    // Constructor
    Circle(double radius) {
        this.radius = radius;
    }

    // Setter method
    void setRadius(double radius) {
        this.radius = radius;
    }

    // Method to calculate area
    double getArea() {
        return Math.PI * radius * radius;
    }
}

public class L7T7 {
    public static void main(String[] args) {

        Circle c1 = new Circle(5);  // using constructor
        System.out.println("Area: " + c1.getArea());

        c1.setRadius(7);  // using setter
        System.out.println("Updated Area: " + c1.getArea());
    }
}

