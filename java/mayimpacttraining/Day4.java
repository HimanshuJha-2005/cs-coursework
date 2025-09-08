
// class Solution {
//     public boolean isHappy(int n){
//         if(n == 1){
//             return true;
//         }
//         for(int i = 2; i < n && n < 10; i++){
//             return false;
//         }
//         int sum=0;
//         while(n>0){
//             int digit = n%10;
//             n /= 10;
//             sum += (int)Math.pow(digit, 2);
//         }
//         return isHappy(sum);
//     }
// }

// public class Day4 {
//     public static void main(String[] args) {
//         int num = 19;
//         Solution check = new Solution();
//         System.out.println(check.isHappy(num));
//     }
// }


// // 136, 485**, 283***