import java.util.Scanner;

public class Patterns {

    // square -pattern
    public static void square(int n){
        System.out.println("square - pattern");
        for(int i =1; i<=n;i++){
            for(int j=1; j<=n;j++){
                System.out.print("*");
            }
            System.out.println("");
        }
        System.out.println("");
    }

    // LeftSideTriangle - pattern
    public static void leftSideTriangle(int n){
        System.out.println("LeftSideTriangle - pattern");
        for(int i =1; i<=n;i++){
            for(int j=1; j<=i;j++){
                System.out.print("*");
            }
            System.out.println("");
        }
        System.out.println("");
    }

    // invertedLeftSideTriangle - pattern
    public static void invertedLeftSideTriangle(int n){
        System.out.println("invertedLeftSideTriangle - pattern");
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n-i+1;j++){
                System.out.print("*");
            }
            System.out.println("");
        }
    }


    // rightSideTriangle -pattern
    public static void rightSideTriangle(int n){
        System.out.println("rightSideTriangle - pattern");
        for(int i =1; i<=n;i++){
            for(int j=1; j<=n-i;j++){
                System.out.print(" ");
            }
            for(int j=1; j<=i;j++){
                System.out.print("*");
            }
            System.out.println("");
        }
        System.out.println("");
    }

    // invertedRightSideTriangle -pattern
    public static void invertedRightSideTriangle(int n){
        System.out.println("invertedRightSideTriangle -pattern");
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i-1;j++){
                System.out.print(" ");
            }
            for(int j=1;j<=n-i+1;j++){
                System.out.print("*");
            }
            System.out.println("");
        }
    }

    // piramyd -pattern
    public static void piramyd(int n){
        System.out.println("piramyd - pattern");
        for(int i =1; i<=n;i++){
            for(int j=1; j<=n-i;j++){
                System.out.print(" ");
            }
            for(int j=1; j<=2*i-1;j++){
                System.out.print("*");
            }
            System.out.println("");
        }
        System.out.println("");
    }

    // Inverted piramyd
    public static void invertedPiramyd(int n){
        System.out.println("Inverted Piramyd");
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i-1;j++){
                System.out.print(" ");
            }
            for(int j=1;j<=2*(n-i)+1;j++){
                System.out.print("*");
            }
            System.out.println("");
        }
    }

    // diamond - pattern
    public static void diamond(int n){
            System.out.println("diamond - pattern");
    
            // Upper half
            for (int i = 1; i <= n; i++) {
                // Print spaces
                for (int j = 1; j <= n - i; j++) {
                    System.out.print(" ");
                }
                // Print stars
                for (int j = 1; j <= 2 * i - 1; j++) {
                    System.out.print("*");
                }
                System.out.println();
            }
    
            // Lower half
            for (int i = n - 1; i >= 1; i--) {
                // Print spaces
                for (int j = 1; j <= n - i; j++) {
                    System.out.print(" ");
                }
                // Print stars
                for (int j = 1; j <= 2 * i - 1; j++) {
                    System.out.print("*");
                }
                System.out.println();
            }
    }


    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter the rows for patterns: ");
        int n = sc.nextInt();
        square(n);
        leftSideTriangle(n);
        invertedLeftSideTriangle(n);
        rightSideTriangle(n);
        invertedRightSideTriangle(n);
        piramyd(n);
        invertedPiramyd(n);
        diamond(n);

        sc.close();
    }
}

