// forEach()
// Log each number in array : 
const arr = [12,20,34];
arr.forEach((item, idx) => {
    // console.log(`${item} at ${idx}`)
})

// map()
// Create a new array with each number doubled
const nums = [1,2,3];
const dNums = nums.map(num => (num * 2 ));
// console.log([...dNums]);     // [ 2, 4, 6 ]

// filter()
// Return onlly numbers < 3
const nums2 = [2,4,6,1];
const numLess3 = nums2.filter(num => num < 3);
// console.log([...numLess3]); //[ 2, 1 ]


// reduce()
// Find the sum of all elements
const nums3 = [5,10, 15];
// const accumulated = nums3.reduce((acc, curr) => acc + curr, 0);
// console.log(accumulated);   // 30


// find() --> gives first element find as per condition 
// Find the first number divisible by 3
const nums4 = [5,7,9,12];
const divBy3 = nums4.find(num => num%3 === 0);
// console.log(divBy3);    // 9

// some() and every()
// Check if any number is even, and if all are positive
const nums5 = [1,2,3];
nums5.some(num => num % 2 === 0);   // true
nums5.every(num => num % 2 === 0);  // false

// splice()
// Replace 2nd elem with 99
const nums6 = [1,2,3];
nums6.splice(1, 1 , 99);
console.log(...nums6)

// slice()
// Get a sun-array from index 1 to 3
const arr2 = [10, 20, 30, 40];
arr2.slice(1,3);    // [20, 30]


// join() --> convert arr to string with modification
// Turn into string: "a-b-c"
const letters = ["a", "b", "c"];
const str = letters.join("-");
console.log(str)    // a-b-c


// Erite a function that:
    // - Takes an array of numbers
    // - Filtes out odd numbers
    // - Doubles the nummbers
    // - Returns the result

function myFunc(nums){
    const newNums = nums.filter(n => n % 2 === 0)
    .map(n => n * 2);
    return newNums
}

console.log(myFunc([1,2,3,4,8,12,124])) // [ 4, 8, 16, 24, 248 ]


// React based questions
// 1. Rendering a list with .map()

// Scenario:
// You have a list of users. You want to render a <li> for each user name.
const list = ["adi","ved","ankit","beauty"];

// How would you render this in a react component?
const myList = list.map(li => `<li>${li}</li>`).join(" ");
console.log(myList)

