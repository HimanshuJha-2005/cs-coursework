/* 852. Peak Index in a Mountain Array
You are given an integer mountain array arr of length n where the values increase to a peak element and then decrease.
Return the index of the peak element.
Your task is to solve it in O(log(n)) time complexity.
*/

public class Que_852 {
    public static void main(String[] args) {
        int[] arr = {0, 2, 1, 0};
        int peakIndex = peakIndexInMountainArray(arr);
        System.out.println("Peak Index: " + peakIndex);
    }

    public static int peakIndexInMountainArray(int[] arr) {
        int start = 0;
        int end = arr.length - 1;

        while (start < end) {
            int mid = start + (end - start) / 2;

            if (arr[mid] < arr[mid + 1]) {
                // We are in the increasing part of the array
                start = mid + 1;
            } else {
                // We are in the decreasing part of the array
                end = mid;
            }
        }
        return start; // or end, both will be the peak index
    }
}