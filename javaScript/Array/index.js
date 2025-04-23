const allStudents = ["Rahul", "Ved", "Prashant", "Pavitar", "Ankit"];

function checkStudent(allStudents, studentName){
    allStudents.forEach((student, id) => {
        if(student === studentName){
            // console.log(`${student} is at ${id+1} positon.`);
        }
    });
}
// console.log("hello");
checkStudent(allStudents, "Ankit");



// --> spread operator = ... allows an iterable such as an array or string to be expressed into seperate elements (unpacks the elements)

let numbers = [1,2,3,4,5,6]
// let maximum = Math.max(numbers);  // --> it will give NaN as numbers is array not individual elements which can't be handle by Math.max()

let maximum = Math.max(...numbers)
let minimum = Math.min(...numbers)

// console.log(numbers);
// console.log(maximum);
// console.log(minimum);


let userName = "Prashant Kumar";
let letters = [...userName];

// console.log(letters);


// Copy an iterables/array
const fruits = ['banana', 'apple', 'mango'];
const vegetables = ['carrots', 'celery', 'potatoes']
const newFruits = [...fruits];

const food = [...fruits, ...vegetables, 'roti']

newFruits.push("guava")
// different values of fruits & newFruits
// console.log(newFruits);

// console.log(fruits);

// console.log(food);


// --> rest parameters = (...rest) allow a function work with a variable number of arguments by building them into an array

// spread = expands an array into seperate elemets 
// rest = bundles seperate elements into an array

function openFridge(...foods){  // rest opertor -> bundles seperate elements into array
    // console.log(...foods);  // spread operator -> expands an array into seperate elements
    
}
const food1 = 'palak';
const food2 = 'palak1';
const food3 = 'palak2';
const food4 = 'palak3';

openFridge(food1, food2, food3,food4)


function sum(...numbers){
    let result = 0;
    for (const num of numbers) {
        result += num;
    }
    return result
}
function avg(...numbers){
    let result = 0;
    for (const num of numbers) {
        result += num;
    }
    return result / numbers.length
}

const sumOfNum = sum(1,2,3,9);
console.log(sumOfNum);

const avgNum = avg(1,2,3,4)
console.log(avgNum);
