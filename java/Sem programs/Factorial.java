import java.util.Scanner;

public class Factorial {
    public static void main(String[] args) {
        System.out.println("Enter your number");
        Scanner sc = new Scanner(System.in);
        int n= sc.nextInt();
        int fact=1;
        int i=1;
        while(i<=n){
            fact *= i;
            i++;
        }
        System.out.println(fact);
        sc.close();
    }
}
