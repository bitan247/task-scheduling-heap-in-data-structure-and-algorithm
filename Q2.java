/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/Classes/Class.java to edit this template
 */

/**
 *
 * @author user 1
 */
import java.util.Scanner;

/*2*/

public class Q2 {
    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        int[] numbers = new int[5];
         int sum = 0;  
        double average = 0;
        double result=0;
        double divide;
        
        System.out.println("Enter 5 integers:"); 
                

        for (int i = 0; i < 5; i++) {
            System.out.print("Number " + (i + 1) + ": ");
            numbers[i] = input.nextInt();
            sum+=numbers[i];
            average =sum / numbers.length;
        }
/*
        System.out.println("\nYou entered:");
        for (int num : numbers) {
            System.out.println(num);
        }
*/
        int largest = numbers[0];
        int smallest = numbers[0];

        for (int i = 1; i < numbers.length; i++) {
            if (numbers[i] > largest) {
                largest = numbers[i];
            }
            if (numbers[i] < smallest) {
                smallest = numbers[i];
            }
        }
        
        
        int s= numbers[0]+numbers[1]+numbers[2];
        int r=numbers[3]+numbers[4];
        divide = s/r;
        

        System.out.println("\nComparison Results ");
        System.out.println("Largest number: " + largest);
        System.out.println("Smallest number: " + smallest);
        System.out.println("\nSum of the 5 numbers: " + sum);
        System.out.println("\nAverage of the 5 numbers: " + average);
        System.out.println("\n((num1+num2+num3)/(num4+num5)"+ divide);
       


        input.close();
    }
}














