// Basic Level

let arr = [2,4,1,5,9,7,56]
console.log(...arr);
// Insert an element at the beginning/end of an array.
// insert at begining
arr.unshift(23);
console.log(...arr);
// insert at end
arr.push(19);
console.log(...arr);

// Delete an element from the array at a given index.
arr.splice(2, 1); // -> remove index 2 
console.log(...arr);

// Find maximum and minimum in an array.
const min = Math.min(...arr);
const max = Math.max(...arr);
console.log(`Max: ${max} and Min: ${min}`);

// Reverse an array without using built-in functions.
let l = 0, r = arr.length-1;
while(l < r){
    let tmep = arr[l];
    arr[l] = arr[r];
    arr[r] = tmep;
    l++; r--;
}
console.log(...arr);

// Count frequency of each element.
let freq = {}
arr.forEach(e => {
    freq[e] = (freq[e] || 0) + 1;
})
console.log(freq);

// OR via reduce method
const res = arr.reduce((acc, e) => {
    acc[e] = (acc[e] || 0) + 1;
    return acc;
}, {});
console.log(freq);


// Find second largest element.
function findSecondLargest(arr){
    let largest = arr[0];
    let secondLargest = -Infinity;

    for( let i = 0; i < arr.length; i++){
        if(arr[i] > largest){
            secondLargest = largest;
            largest = arr[i];
        }else if (arr[i] < largest && arr[i] > secondLargest){
            secondLargest = arr[i];
        }
    }
    return secondLargest;
}
console.log(findSecondLargest(arr));


// Check if array is sorted.
function isSorted(){
    for(let i = 0; i< arr.length;i++){
        if(arr[i] > arr[i+1]){
            return false;
        }
    }
    return true;
}
console.log(isSorted(arr));

const isSorted2 = arr => arr.every((v, i, a) => !i || a[i - 1] <= v);

// Merge two sorted arrays.
function mergeSortedArrays(arr1, arr2){
    let n = arr1.length;
    let m = arr1.length;

    let merged = new Array(n+m);

    for(let i = 0; i < n; i++){
        merged[i] = arr1[i];
    }
    for(let i = 0; i < m; i++){
        merged[n+i] = arr2[i];
    }
    merged.sort((a,b) => a - b);

    for(let i = 0;i < n;i++){
        arr1[i] = merged[i];
    }
    for(let i = 0;i < n;i++){
        arr2[i] = merged[n+i];
    }
}

function mergeSortedArrays2(arr1, arr2){
    let n = arr1.length;
    let m = arr1.length;
    let i = 0, j = 0;

    let merged = new Array(n+m);

    while(i < n && j < m){
        if(arr1[i] < arr2[j]){
            merged.push(arr1[i++]);
        }else{
            merged.push(arr2[j++])
        }
    }   

    // copy remaining elements from arr1 and arr2
    while(i < n) merged.push(arr1[i++]);
    while(i < m) merged.push(arr2[j++]);

    for(let k = 0; k < n; k++){
        arr1[k] = merged[k];
    }
    for(let k = 0; k < m; k++){
        arr2[k] = merged[n + k];
    }
}

function mergeSortedArrays3(a, b){
    let i = 0, j = 0, res = [];
    while(i < a.length && b.length){
        if(a[i] < b[j]) res.push(a[i++]);
        else res.push(b[j++]);
    }
    return res.concat(a.slice(i)).concat(b.slice(j));
}

let arr1 = [1, 3, 5, 7];
let arr2 = [2, 4, 6, 8];


mergeSortedArrays(arr1, arr2);
// mergeSortedArrays2(arr1, arr2);

console.log(arr1.join(' '))
console.log(arr2.join(' '))


console.log(mergeSortedArrays3(arr1, arr2));