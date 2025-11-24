import java.util.*;
class StringBasics2 {
    // isPalindrome
    public static int isPalindrome(String s){
        int n = s.length();
        for(int i = 0;i<n/2;i++){
            if(s.charAt(i) != s.charAt(n-i-1)){
                return 0;
            }
        }
        return 1;
    }
    // reverseString
    public static String reverseString(String s){
        StringBuilder sb = new StringBuilder(s);
        return sb.reverse().toString();
    }

    // reverseWord
    public static String reverseWord(String s){
        String[] words = s.split(" ");
        StringBuilder reversed = new StringBuilder();
        for(int i = words.length - 1; i >= 0; i--){
            reversed.append(words[i]);
            if(i != 0) reversed.append(" ");
        }
        return reversed.toString();
    }
    // 
    public static String maxTwoWords(String s){
        s = s.toLowerCase();
        String[] words = s.split("\\s+");
        Map<String, Integer> twoWords = new HashMap<>();

        for(String rawWord: words){
            String word = rawWord.replaceAll("^[^a-zA-Z]+|[^a-zA-Z]+$","");
            if(word.length() == 0) continue;

            String pair = "" + word.charAt(0) + word.charAt(word.length() - 1);

            twoWords.put(pair, twoWords.getOrDefault(pair,0) + 1);
        }
        String maxPair = "";
        int maxFreq = 0;
        for(Map.Entry<String, Integer> e : twoWords.entrySet()){
            if(e.getValue() > maxFreq){
                maxFreq = e.getValue();
                maxPair = e.getKey();
            }
        }
        return maxPair;
        // for(int i = 0; i < words.length; i++){
        //     String temp = "";
        //     String word = words[i].trim();
        //     if(word.length() > 0){
        //         temp = word.charAt(0) + word.charAt(word.length() - 1);
        //     }
        //     if(twoWords.containskey(temp)){
        //         twoWords[temp] += 1;
        //     }else{
        //         twoWords[temp] = 1;
        //     }
        // }

    }

    // Check if Strings Are Rotations of Each Other
    public static boolean isRotated(String s1, String s2){
        int n = s1.length();

        for(int i = 0; i < n;i++){
            if(s1.equals(s2)){
                return true;
            }

            String last = "" + s1.charAt(n-1);
            s1 = last + s1.substring(0, n-1);
        }
        return false;
    }
    public static void main(String[] args) {
        String s = "madam";
        String s2 = "Hello World from Java";

        String a1 = "abac", a2 = "acab";
        System.out.println(isPalindrome(s));
        System.out.println(reverseString(s2));
        System.out.println(reverseWord(s2));

        System.out.println(isRotated(a1, a2));

        String s3 = "Hello from the other side. Hello from the other side!";
        System.out.println(maxTwoWords(s3));
    }
}
