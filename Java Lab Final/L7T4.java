import java.util.Scanner;

class Basic3 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int[] ax = new int[10];
        int sum = 0;

        // Input
        System.out.println("Enter 10 numbers:");
        for(int i = 0; i < 10; i++) {
            ax[i] = sc.nextInt();
            sum += ax[i];
        }

        // Largest & Smallest
        int max = ax[0];
        int min = ax[0];

        for(int i = 1; i < 10; i++) {
            if(ax[i] > max) max = ax[i];
            if(ax[i] < min) min = ax[i];
        }

        // Average
        double avg = sum / 10.0;

        // Display
        System.out.println("Largest: " + max);
        System.out.println("Smallest: " + min);
        System.out.println("Average: " + avg);

        // Searching
        System.out.print("Enter number to search: ");
        int key = sc.nextInt();
        boolean found = false;

        for(int i = 0; i < 10; i++) {
            if(ax[i] == key) {
                System.out.println("Found at index: " + i);
                found = true;
                break;
            }
        }
        if(!found)
            System.out.println("Not found");

        // Sorting (Ascending - Bubble Sort)
        for(int i = 0; i < 10 - 1; i++) {
            for(int j = 0; j < 10 - i - 1; j++) {
                if(ax[j] > ax[j + 1]) {
                    int temp = ax[j];
                    ax[j] = ax[j + 1];
                    ax[j + 1] = temp;
                }
            }
        }

        // Display sorted array
        System.out.println("Sorted Array:");
        for(int i = 0; i < 10; i++) {
            System.out.print(ax[i] + " ");
        }
    }
}



public class L7T4 {
    public static void main(String[]args){
        Scanner sc=new Scanner(System.in);

        int[] ax=new int[10];
        int sum=0;

        System.out.println("Enter 10 number:");
        for(int i=0;i<10;i++){
            ax[i]=sc.nextInt();
            sum +=ax[i];
        }

        int max=ax[0];
        int min=ax[0];
        
        for(int i=0;i<10;i++){
            if(ax[i]>max)max=ax[i];
            if(ax[i]<min)min=ax[i];
        }

        double Avg=sum/10;

        System.out.println("Large:"+max);
        System.out.println("Small:"+min);
        System.out.println("Average:"+Avg);

        System.out.println("Enter a number to find:");
        int key=sc.nextInt();
        boolean found=false;

        for(int i=0;i<10;i++){
            if(ax[i]==key){
                System.out.println("The number is found");
                found=true;
                break;
            }
        }
        if(!found){
            System.out.println("The number is not found");

        }

        for(int i=0;i<10;i++){
            for(int j=0;j<10-i-1;j++){
                if(ax[j]>ax[j+1]){
                    int temp=ax[j];
                    ax[j]=ax[j+1];
                    ax[j+1]=temp;
                }
            }
        }

        System.out.println("The sorted array is:");
        for(int i=0;i<10;i++){
            System.out.print(ax[i]+" " );
        }
    }
    
}
