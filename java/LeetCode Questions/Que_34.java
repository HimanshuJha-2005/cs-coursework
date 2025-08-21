/*34. Find First and Last Position of Element in Sorted Array
Given an array of integers nums sorted in non-decreasing order, find the starting and ending position of a given target value.
If target is not found in the array, return [-1, -1].
You must write an algorithm with O(log n) runtime complexity.*/

public class Que_34 {
    public static void main(String[] args) {
        Solution34Unique solution = new Solution34Unique();
        int[] nums = {5, 7, 7, 8, 8, 10};
        int target = 8;
        int[] result = solution.searchRange(nums, target);
        System.out.println("First and Last Position of Target: [" + result[0] + ", " + result[1] + "]");
    }
}

class Solution34Unique {
    public int[] searchRange(int[] nums, int target) {
        int ans[] = {-1, -1};
        int start = search(nums, target, true);
        int end = search(nums, target, false);
        ans[0] = start;
        ans[1] = end;
        return ans;
    }
    public int search(int[] nums, int target, boolean findstartindex) {
        int ans = -1;
        int start = 0;
        int end = nums.length - 1;

        while (start <= end) {
            int mid = start + (end - start) / 2;

            if (nums[mid] > target) {
                end = mid - 1;
            } else if (nums[mid] < target) {
                start = mid + 1;
            } else {
                ans = mid;
                if (findstartindex) {
                    end = mid - 1; // move left to find the first occurrence
                } else {
                    start = mid + 1; // move right to find the last occurrence
                }
            }
        }
        return ans;
    }
}