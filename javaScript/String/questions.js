// ⭐ Basic Level

// Count vowels, consonants, digits, spaces.
function characterCount(str){
    let v = 0, c = 0, d = 0, s = 0;
    let vowels = "aeiouAEIOU";

    for(let ch of str){
        if(vowels.includes(ch)) v++;
        else if (ch >= "0" && ch <= "9") d++;
        else if (ch === ' ') s++;
        else if (ch.match(/[a-zA-Z]/)) c++;
    }

    return {vowels: v, consonants: c, digits: d, spaces: s}
}

// Reverse a string manually.
function reverseString(str){
    let res = "";
    for (let i = str.length; i>= 0; i--){
        res = str[i];
    }
    return res;
}

// Check palindrome.
function isPallindrome(str){
    let i = 0, j = str.length-1;

    while(i < j){
        if(str[i] !== str[j]) return false;
        i++, j--;
    }
    return true;
}

// Compare two strings without using === operators.
function compareTwoStrings(s1, s2){
    if(s1.length !== s2.length) return false;

    for(let i = 0; i < s1.length; i++){
        if(s1[i] !== s2[i]){
            return false;
        }
    }
    return true;
}

// Find first non-repeating character.
function firstNonRepeating(str){
    let map = {};

    for(let ch of str) map[ch] = (map[ch] || 0) + 1;
    for(let ch of str) if(map[ch] === 1) return ch;

    return null;
}


// ⭐ Medium Level

// Check if two strings are anagrams.
function isAnagrams(s1, s2){
    if(s1.length !== s2.length) return false;

    let count = {};

    for(let ch of s1) count[ch] = (count[ch] || 0) + 1;
    for(let ch of s2) {
        if(!count[ch]) return false;
        count[ch]--;
    }
    return true
}

// Remove duplicates from a string.
function removeDuplicates(str){
    let set = new Set(str);
    return [...set].join('');
}

// Longest common prefix.
function longestPrefix(arr){
    arr.sort();

    let first = arr[0];
    let last = arr[arr.length - 1];
    let minLength = Math.min(first.length, last.length);

    let i = 0;

    while(i < minLength && first[i] === last[i]) {
        i++;
    }
    return first.substring(0,i);
}
let arr = ["geeksforgeeks", "geeks", "geek", "geezer"];
console.log(longestPrefix(arr));

// Maximum occurring character.
function maxChar(str){
    let map = {};

    for(let ch of str) map[ch] = (map[ch] || 0) + 1;

    let max = 0, res = "";

    for(let ch in map){
        if(map[ch] > max){
            max = map[ch];
            res = ch;
        }
    }
    return `${res}: ${max}`;
}
console.log(maxChar("jdifosdddornpdoo"))

// Check if one string B is rotation of A.


// Count frequency of words in a sentence.
function freqOfWords(str){
    let words = str.split(" ");
    let map = {};

    for(let word of words) map[word] = (map[word] || 0) + 1;
    return map;
}
console.log(freqOfWords("hello mr prashant how are you prashant"));
// Reverse each word in a string.
function reverseWords(str){
    return str
    .split(" ")
    .map(w => w.split("").reverse().join(""))
    .join(" ")
    
}
console.log(reverseWords("hello mr prashant how are you prashant"));


// ⭐ Advanced Level

// Longest substring without repeating characters.


// Longest palindromic substring.

// Implement strstr() (substring search).

// Group anagrams.

// Valid parentheses (stack + string).

// String compression (aaaabb → a4b2).
