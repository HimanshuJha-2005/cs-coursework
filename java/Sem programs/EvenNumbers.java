import java.util.Scanner;

public class EvenNumbers {
    public static void main(String[] args) {
        System.out.println("Uptill what number would you like to print?");
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        System.out.println("\n");
        int i=1,sum=0;
        while(i<=n){
            if(i%2==0){
                System.out.println(i);
                sum += i;
                i++;
            }
            else{
                i++;
            }
        }
        System.out.println("Sum of First "+n+" even number is "+sum);
        sc.close();
    }
}
