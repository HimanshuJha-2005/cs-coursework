/* 1342. Number of Steps to Reduce a Number to Zero
Given an integer num, return the number of steps to reduce it to zero.
In one step, if the current number is even, you have to divide it by 2, otherwise, you have to subtract 1 from it
*/

class Solution {
    public int numberOfSteps(int num) {
        return func(num, 0);
    }

    public int func(int num, int steps){
        if(num == 0){
            return steps;
        }
        if(num%2 == 0){
            return func(num/2, steps+1);
        }
        return func(num-1, steps+1);
    }
}