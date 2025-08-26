public class Que_844 {
    static class Solution {
    public boolean backspaceCompare(String s, String t) {
        String s1 = s.replaceAll(".#", "");
        String s2 = t.replaceAll(".#", "");
        int i = 0;
        int j = 0;
        while(i < s1.length() && j < s2.length()){
            if(s1.charAt(i) == s2.charAt(j)){
                i++;
                j++;
            }
            else{
                return false;
            }
        }
        return true;
    }
}
    public static void main(String[] args) {
        Solution sol = new Solution();
        String s = "y#fo##f";
        String t = "y#f#o##f";
        boolean result = sol.backspaceCompare(s, t);
        System.out.println(result);
    }
    
}
