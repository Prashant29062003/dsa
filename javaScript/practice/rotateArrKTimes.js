// Rotate an array by K steps.


const rotateArr = (arr) => {
    const n = arr.length;
    let temp = arr[n-1];
    for (let i = n-1; i > 0; i--) {
        arr[i] = arr[i-1];
    }
    arr[0] = temp;
    return arr;
}
const rotateArrKTimes = (arr, k) => {
    for (let i = 0; i < k; i++) {
        arr = rotateArr(arr);
    }
    return arr;
}



(() => {
    let arr = [1, 2, 3, 4, 5, 6, 7];
    console.log("Original array:", arr);
    arr = rotateArrKTimes(arr, 4);
    console.log("Rotated array:", arr);
})();