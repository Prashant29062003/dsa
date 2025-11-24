// Print Numbers from 1 to N
let n = 30;
for(let i = 1; i <= n; i++){
    process.stdout.write(i + " ");
}
console.log(" ")

// Print Numbers from N to 1 without changing the loop condition of above question
for(let i = 1; i <= n; i++){
    process.stdout.write(n-i+1 + " ");
}
console.log(" ")

// Print All Even Numbers from 1 to N
for(let i = 1; i <= n; i++){
    if(i%2 == 0){
        process.stdout.write(i + " ");
    }
}
console.log()
// Sum of First N Natural Numbers
let sum = 0;
for(let i = 1; i <= n; i++){
    sum += i;
}
process.stdout.write(`Sum of First ${n} Natural Numbers: ${sum}`);
console.log()


// Product (Factorial) of N
let fact = 1;
for(let i = 1; i<=n; i++){
    fact *= i;
}
console.log(`factorial of ${n}: ${fact}`);

// Sum of All Even Numbers up to N
let evenSum = 0;
for(let i = 1; i<= n;i++){
    if(i%2 == 0){
        evenSum += i;
    }
}
console.log("evenSum: "+ evenSum);

// Print Squares of Numbers from 1 to N
console.log(`Squares of numbers from 1 to ${n} are :`);
for(let i = 1; i<= n;i++){
    // console.log(`${i} ==> ${i*i}`);
    // console.log(`${i} ==> ${i**2}`);
    console.log(`${i} ==> ${Math.pow(i, 2)}`);
}

// Print all numbers divisible by 3 and 5 up to N
process.stdout.write(`all numbers divisible by 3 and 5 up to ${n} ==> `)
for(let i = 1;i <= n;i++){
    if( i%3 == 0 && i%5 == 0){
        process.stdout.write(i + " ");
    }
}
console.log()

// Find the sum of all odd numbers up to N
let oddSum = 0;
for(let i = 1; i <= n; i++){
    if(i%2 != 0){
        oddSum += i;
    }
}
console.log(`sum of all odd numbers up to ${n}: ${oddSum}`);

// Print the cubes of numbers from 1 to N
console.log(`cubes of numbers from 1 to ${n}: `)
for(let i = 1; i<=n; i++){
    console.log(`${i} ==> ${i*i*i}`);
}

// Print only the numbers that are both even and perfect squares
for(let i = 1; i<=n;i++){
    if(i%2 == 0 && i == Math.sqrt(i**2)){
        console.log(i)
    }
}