// 1295. Find Numbers with Even Number of Digits
// Given an array nums of integers, return how many of them contain an even number of digits.
class Solution {
    public static void main(String[] args) {
        Solution solution = new Solution();
        int[] nums = {12, 345, 2, 6, 7896};
        int result = solution.findNumbers(nums);
        System.out.println("Count of numbers with even digits: " + result);

    }

    public int findNumbers(int[] nums) {
        int count = 0;
        for(int i: nums){
            if(evenString(i)){
                count++;
            }
        }
        return count;
        
    }

    // boolean even(int n){
    //     int numberOfDigits = digits(n);
    //     return numberOfDigits % 2 == 0;
    // }

    // int digits(int n){
    //     if(n < 0){
    //         n = -n;
    //     }
    //     return (int) Math.log10(n) + 1; 
    // }

    boolean evenString(int n){
        n = String.valueOf(n).length();
        return n % 2 == 0;
    }
}