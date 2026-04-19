class Point{
    int x,y;
    
    Point(int x,int y){
        this.x=x;
        this.y=y;
    }

    public static Point getPoint(){
        return new Point(5,10);
    }
}

public class Practice {
    public static void main(String[]args){

        Point pt=Point.getPoint();

        System.out.println("The point is ("+ pt.x + ","+pt.y + ")");
    }
    
}
