
public class Bit {
    public static void main(String[] args) {
        int p=9, q=10;

        System.out.println(p | q);  // OR operator
        System.out.println(p & q);  // AND operator
        
        // Right Shift : means shift bit to the Right (**divided by 2** )
        // if a >> b i.e. divided by a(2 the power b)
        System.out.println(p >> 1); // 4 // Right shift 
        System.out.println(p >> 2); // 2 // Right shift
        
        // Left Shift : means shift bit to the Left (**multiply by 2**)
        // if a << b i.e. multiply by a(2 the power b)
        System.out.println(p << 1); // 18 // Left Shift
        System.out.println(p << 2); // 36 // Left Shift

        /**
         * | Bitwise OR
         * & Bitwise AND
         * ^ Bitwise exclusive OR (XOR)
         * ~ Bitwise Complement (NOT)
         * << Left shift
         * >> Right shift
         */
    }
}
