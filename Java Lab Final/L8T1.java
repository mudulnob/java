class Point {
    int x, y;

    // Constructor
    Point(int x, int y) {
        this.x = x;
        this.y = y;
    }

    // Static method inside Point class
    public static Point getPoint() {
        return new Point(5, 15); // anonymous object
    }
}

public class L8T1 {
    public static void main(String[] args) {
        Point pt = Point.getPoint(); // calling using class name

        System.out.println("Point: (" + pt.x + ", " + pt.y + ")");
    }
}