class Solution {
    public String largestOddNumber(String num) {
        String odd = "";
        for(int i = 0; i < num.length(); i++){
            if((num.charAt(i) - '0') % 2 == 1){
                odd = String.valueOf(Math.max(Integer.parseInt(odd), num.charAt(i) - '0'));
                }
        }
        return String.valueOf(odd);
    }
}

public class Day10 {
    public static void main(String[] args) {
        Solution solution = new Solution();
        String num = "52";
        System.out.println(solution.largestOddNumber(num));
    }
}