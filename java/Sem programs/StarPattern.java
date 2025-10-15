import java.util.Scanner;

public class StarPattern {
    public static void main(String[] args){
        System.out.println("How many star patterns would you like?");
        Scanner sc = new Scanner(System.in);
        int n= sc.nextInt();
        starPatt(n);
        sc.close();
    }   
    public static void starPatt(int n){
        for(int i=n;i>0;i--){
            for(int j=0;j<i;j++){
                System.out.print("*");
            }
            System.out.println("\t");
        }
    }
}