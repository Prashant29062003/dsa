const arr = [1,2,3,4,5];


function sumOfArr(arr){
    // base case
    if(arr.length === 0){
        return 0
    }
    return arr[0] + sumOfArr(arr.slice(1,arr.length))
}

const result = sumOfArr(arr);
console.log(result)