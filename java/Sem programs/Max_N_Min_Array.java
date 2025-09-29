public class Max_N_Min_Array {
    public static void main(String[] args) {
        int[] arr={12,45,67,23,67,43,89,345,6};
        int max=0;
        for(int e: arr){
            if(e>max){
                max=e;
            }
        }
        System.out.println("The Maximum number is "+max);
        int min=arr[0];
        for(int f: arr){
            if(f<min){
                min=f;
            }
        }
        System.out.println("The Minimum number is "+min);
    }
}
