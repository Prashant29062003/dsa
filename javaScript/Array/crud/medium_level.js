// Medium Level

// Move all zeroes to the end.
function movesZeroes(arr){
    let j = 0;
    for(let i = 0; i < arr.length; i++){
        if(arr[i] !== 0){
            [arr[i], arr[j]] = [arr[j], arr[i]];
            j++
        }
    }
    return arr;
}

let arr = [1,0,1,1,1,0,0,1,0]
console.log(movesZeroes(arr));

// Remove duplicates from sorted array.
function removeDup(arr){
    let j = 1;
    for(let i = 1; i < arr.length; i++){
        if(arr[i] !== arr[i-1]){
            arr[j++] = arr[i];
        }
    }
    return j;
}

// Rotate array by K positions (left/right).
function rotate(arr, k){
    k %= arr.length;
    return arr.slice(-k).concat(arr.slice(0,-k));
}
console.log(rotate(arr, 2))
// Find missing number from 1 to N.

// Two Sum (target sum pair).

// Find leaders in an array.

// Find floor & ceil in a sorted array.

// Longest consecutive sequence.

// Sort array of 0s,1s,2s (Dutch Flag Algorithm).

// Kadane’s Algorithm – Maximum subarray sum.