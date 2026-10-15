// Find the Maximum of Three Numbers
let a = 10, b = 20, c = 5;
function maxOfThree(a,b,c){
    let max;
    if(a >= b && a >= c){
        max = a;
    }else if(b >= c){
        max = b;
    }else{
        max = c;
    }
    return max;
}

console.log(`${maxOfThree(10, 20, 5)} is greatest.`);

// Check if a Number is Positive, Negative, or Zero
function checkPositiveOrNegative(a){
    let result = (a < 0) ? "Negative" : (a > 0) ? "Positive" : "Zero";
    return result;
}

console.log(`-4 is ${checkPositiveOrNegative(-4)}.`)

// Calculate Electricity Bill
function electricityBill(units){
    let total = 0;
    // if(units >= 0 && units <= 100){
    //     total =  units * 5;
    // }else if(units <= 200){
    //     total =  (100 * 5) + ((units - 100) * 7);
    // }else if(units <= 300){
    //     total =  (100 * 5) + (100 * 7) + ((units- 200) * 10);
    // }else{
    //     total =  (100 * 5) + (100 * 7) + (100 * 10) + ((units - 300) * 12);
    // }
    if(units >= 0 && units <= 100){
        total = units * 5;
    }else if (units <= 200){
        total = electricityBill(100) + (units - 100) * 7;
    }else if (units <= 300){
        total = electricityBill(200) + (units - 200) * 10;
    }else if (units > 300){
        total = electricityBill(300) + (units - 300) * 12;
    }
    return total;
}
let units = 230;
console.log(`Electricity bill of ${units}: ₹${electricityBill(units)}`);

// Check if a Character is a Vowel or Consonant
function checkCharacter(char){
    // char = char.toLowerCase();
    // if(char == "a" || char == "e" || char == "i" || char == "o" || char == "u" ){
    //     return `${char} is Vowel`;
    // }else{
    //     return `${char} is Consonent`;
    // }

    if ('aeiou'.includes(char.toLowerCase()) && char !== ''){
        return 'Vowel'
    }else if (/a-z/.test(char.toLowerCase())){
        return 'Consonent'
    }
    return "Not a valid alphabet";
}
console.log(checkCharacter("k"))

// Check if a Year is a Leap Year
function isLeapyear(year){
    if(year % 400 === 0 || (year % 4 === 0 && year % 100 !== 0)){
        return true;
    }
    return false;
}
console.log(`year 2029 is ${isLeapyear(2029) ? "a leap" : "not a leap"} year.`)


// Check if a Character is Uppercase, Lowercase, Digit, or Special Character
function checkCharacter2(ch){
    let code = ch.charCodeAt(0);

    // if(ch >= "A" && ch <= "Z"){
    //     return "Uppercase Letter";
    // }else if(ch >= "a" && ch <= "z"){
    //     return "lowercase Letter";
    // }else if(ch >= 0 && ch <= 9){
    //     return "Digit";
    // }else{
    //     return "Special character";
    // }

    if (code >= 65 && code <= 90) return "Uppercase letter"
    else if (code >= 97 && code <= 122) return "Lowercase letter"
    else if (code >= 48 && code <= 57) return "Digit"
    return "Special Cahracter"
}
console.log(checkCharacter2("Sdf"))


// Check Triangle Type Using Sides and Angles
function checkTriangleType(a, b, c){
    if((a**2) + (b**2) === (c**2)){
        return "Right-angled"
    }else if (a === b && b === c ){
        return "Equilateral"
    }else{
        return "Scalene"
    }
}
console.log(checkTriangleType(3,3,3))

// Calculate Income Tax Based on Slabs
function calculateIncomeTax(income){
    // if(income <= 250000){
    //     return 0
    // }else if (income <= 500000){
    //     return ((income - 250000) * 0.05)
    // }else if (income <= 1000000){
    //     return (250000 * 0.05) + ((income - 500000) * 0.20)
    // }else if (income > 1000000) {
    //     return (250000 * 0.05) + ((500000) * 0.20) + ((income - 1000000) * 0.30)
    // }

    let tax = 0;
    
    // Define slabs with a clear range and rate
    const slabs = [
        { limit: 250000, rate: 0.00 }, // 0 - 250k
        { limit: 250000, rate: 0.05 }, // 250k - 500k (diff is 250k)
        { limit: 500000, rate: 0.20 }, // 500k - 1M (diff is 500k)
        { limit: Infinity, rate: 0.30 } // Above 1M
    ];

    let remainingIncome = income;

    for (let i = 0; i < slabs.length; i++) {
        let currentSlabLimit = slabs[i].limit;
        let rate = slabs[i].rate;

        if (remainingIncome > currentSlabLimit) {
            tax += currentSlabLimit * rate;
            remainingIncome -= currentSlabLimit;
        } else {
            tax += remainingIncome * rate;
            break; // No more income to tax
        }
    }

    return tax;
}
console.log(calculateIncomeTax(1750000))
console.log(calculateIncomeTax(750000))