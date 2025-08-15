/* 1672. Richest Customer Wealth
   You are given an m x n integer grid accounts where accounts[i][j] is the amount of money the i​​​​​​​​​​​th​​​​ customer has in the j​​​​​​​​​​​th​​​​ bank. Return the wealth that the richest customer has.
   A customer's wealth is the amount of money they have in all their bank accounts. The richest customer is the customer that has the maximum wealth.
*/ 

public class Que_1672{
    public static void main(String[] args) {
        Que_1672 solution = new Que_1672();
        int[][] accounts = {
            {1, 2, 3},
            {3, 2, 1},
            {4, 5, 6}
        };
        int result = solution.maximumWealth(accounts);
        System.out.println("The maximum wealth is: " + result);
    }
    public int maximumWealth(int [][] accounts){
        int ans = Integer.MIN_VALUE;
        for(int[] i: accounts){
            int sum = 0;
            for(int j: i){
                sum += j;
            }
            if(sum > ans){
                ans = sum;
            }
        }
        return ans;
    }
}