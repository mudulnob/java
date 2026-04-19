import java.util.ArrayList;
import java.util.Collections;

public class L8T2 {
    public static void main(String[] args) {

        // i) Declare ArrayList object to store flowers
        ArrayList<String> ax = new ArrayList<>();

        // ii) Add flowers
        ax.add("Rose");
        ax.add("Lilie");
        ax.add("Carnation");
        ax.add("Daisie");
        ax.add("Tulip");

        System.out.println("After adding flowers: " + ax);

        // iii) Insert "Peonie" at second position (index 1)
        ax.add(1, "Peonie");
        System.out.println("After inserting Peonie: " + ax);

        // iv) Delete the flower "Lilie"
        ax.remove("Lilie");
        System.out.println("After removing Lilie: " + ax);

        // v) Find a flower (example: Tulip)
        if(ax.contains("Tulip")) {
            System.out.println("Tulip is found in the list");
        } else {
            System.out.println("Tulip is NOT found");
        }

        // vi) Sort the list
        Collections.sort(ax);
        System.out.println("After sorting: " + ax);

        // vii) Delete the entire list
        ax.clear();
        System.out.println("After deleting list: " + ax);
    }
}