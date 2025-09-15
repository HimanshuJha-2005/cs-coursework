
public class ArrayFunctions {
    public static void main(String[] args) {
        float[] arr={55.78f,87.22f,34,20.34f};
        float sum=0;
        for(float element:arr){
            sum = sum + element;
        }
        System.out.println("Sum = "+ sum);
        boolean IsInArray = false;
        float num = 87.22f;
        for(float element:arr){
            if(num==element){
                IsInArray=true;
                break;
            }
        }
        if(IsInArray){
            System.out.println("The element is in array");
        }
        else{
            System.out.println("The element is not in array");
        }
    }
}
