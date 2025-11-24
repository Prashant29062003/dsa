// 1. Sum of Second Smallest Element at Odd Positions and Largest at Even Positions
import java.util.*;
class Day1{
    public static int sumOddEven(int[] arr){
        int n = arr.length;
        if(n < 2) return -1;
        int secondSmallestOdd1 = Integer.MAX_VALUE;
        int secondSmallestOdd2 = Integer.MAX_VALUE;
        int largestEven = Integer.MIN_VALUE;
        for(int i = 0; i< n;i++){
            if(i % 2 == 0) {
                if(arr[i] > largestEven) largestEven = arr[i];
            }
            if(i % 2 != 0){
                if(arr[i] < secondSmallestOdd1){
                    secondSmallestOdd2 = secondSmallestOdd1;
                    secondSmallestOdd1 = arr[i];
                }else if(arr[i] < secondSmallestOdd2 && arr[i] != secondSmallestOdd1){
                    secondSmallestOdd2 = arr[i];
                }
            }
        }
        return secondSmallestOdd2 + largestEven;
    }
    public static void main(String[] args) {
        System.out.println("Hello World");
        int[] arr = {5, 3, 8, 1, 4, -7};
        System.out.println(sumOddEven(arr));
    }
}