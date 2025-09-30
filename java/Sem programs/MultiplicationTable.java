import java.util.Scanner;

public class MultiplicationTable {
    public static void main(String[] args) {
        System.out.println("Enter the number");
        Scanner sc = new Scanner(System.in);
        int n= sc.nextInt();
        // Normal
        // for(int i=1;i<=10;i++){
        //     System.out.println(n + " X "+ i + " = "+ n*i);
        // }
        sc.close();
        // Revers order
        for(int i=10;i>0;i--){
            System.out.println(n + " X "+ i + " = "+ n*i);
        }
    }
}
