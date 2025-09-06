// import java.util.Random;  
// import java.util.Scanner;
//     public static void main(String[] args) {
//         int num;
//         Scanner sc = new Scanner(System.in);
//         num = sc.nextInt();

//         int og = num;
//         int digits = 0;
//         int sum = 0;
//         int temp = num;
//         while(temp != 0){
//             temp /= 10;
//             digits++;
//         }

//         temp = num;
//         while( temp != 0){
//             int digit = temp % 10;
//             sum = sum + (int)Math.pow(digit, digits);
//             temp /= 10;
//         }
//         if(sum == og){
//             System.out.println("Armstrong Number");
//         }
//         else{
//             System.out.println("Not an Armstrong Number");
//         }

//     }
// }


// public class Day2 {
//     public static void main(String[] args) {
//         int secret = new Random().nextInt(10) + 1;
//         int attempts = 0;
//         System.out.println("Welcome to the Number Guessing Game!");
//         int guess;
//         Scanner sc = new Scanner(System.in);
//         do {
//             System.out.println("Guess the number between 1 and 10:");
//             guess = sc.nextInt();
//             attempts++;
//             if (guess < secret) {
//                 System.out.println("Too low! Try again.");
//             } else if (guess > secret) {
//                 System.out.println("Too high! Try again.");
//             } else {
//                 System.out.println("Congratulations! You've guessed the number in " + attempts + " attempts.");
//             }
//         } while (guess != secret);
        
//     }
// }

