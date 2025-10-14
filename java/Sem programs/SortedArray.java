public class SortedArray {
    public static void main(String[] args) {
        int[] arr={12,45,67,23,67,43,89,345,6};
        boolean isSorted = true;
        int i;
        for(i=0;i<arr.length-1;i++){
            if(arr[i] > arr[i+1]){
                isSorted = false;
                break;
            }
        }
        if(isSorted){
            System.out.println("The Array is sorted");
        }
        else{
            System.out.println("The Array is not sorted");
        }
    }
}
