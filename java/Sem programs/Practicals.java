import java.util.Scanner;
public class Practicals {
    public static void main(String[] args) {
        System.out.println("Enter employee name: ");
        Scanner a=new Scanner(System.in);
        String empName=a.next();
        System.out.println("Enter employee age: ");
        Scanner b=new Scanner(System.in);
        int empAge=b.nextInt();
        System.out.println("Enter employee salary: ");
        Scanner c=new Scanner(System.in);
        int empSalary=c.nextInt();
        System.out.println("\nEmployee Details:- ");
        System.out.print("Name: "+empName);
        System.out.print("\nAge: "+empAge);
        System.out.print("\nSalary: "+empSalary);
        a.close();
        b.close();
        c.close();
    }
}
