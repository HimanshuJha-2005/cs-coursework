// package mayimpacttraining;
// import java.util.Scanner;

// // public class Day1 {
// //     public static void main(String[] args) {
// //         int x = 10;
// //         int y = x++;
// //         System.out.println(x);
// //         System.out.println(y);
// //     }
// // }


// // Write a program to input any alphabet and  check whether its is vowel & consonant.

// // public class Day1{
// //     public static void main(String[] args) {
// //         char c;
// //         Scanner sc = new Scanner(System.in);
// //         c = sc.next().charAt(0);
// //         if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U'){
// //             System.out.println("Vowel");
// //         }
// //         else{
// //             System.out.println("Consonant");
// //         }
// //     }
// // }

// // public class Day1 {
// //     public static void main(String[] args) {
// //         int year;
// //         Scanner sc = new Scanner(System.in);
// //         year = sc.nextInt();
// //         if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)){
// //             System.out.println("Leap Year");
// //         }
// //         else{
// //             System.out.println("Not a Leap Year");
// //         }
// //     }
// // }

// // Counting the number of digits in a number
// public class Day1 {
//     public static void main(String[] args) {
//         int num, count = 0;
//         Scanner sc = new Scanner(System.in);
//         num = sc.nextInt();
        
        
        
//         // while(num != 0){
//         //     num /= 10;
//         //     count++;
//         // }
//         // System.out.println("Number of digits: " + count);
//         // 
        
        
//         // int digit = 0;
//         // while(num > 0){
//         //     digit += num % 10;
//         //     num /= 10;
//         // }
//         // System.out.println("Sum of digits: " + digit);

//         int rem;
//         int rev_num = 0;
//         while(num != 0){
//             rem = num % 10;
//             rev_num = rev_num * 10 + rem;
//             num = num/10;
//         }
//         System.out.println("Reversed number: " + rev_num);
//     }

//     // HOMEWORK: 1. reverse a number
//     // Leetcode: 217 & 242 & 1 
// }