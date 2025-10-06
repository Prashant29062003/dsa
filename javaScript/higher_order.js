/*
Write a function named `processTeaOrder` that takes another function `makeTea` as  a parameter and calls it with the argument `"earl grey"`.
Return the result of calling `makeTea`.
 */

function makeTea(typeOfTea){
    return `Your order ${typeOfTea} tea is ready.`
}

function processTeaOrder(teaFunction){
    return teaFunction("earl grey");
}

let order = processTeaOrder(makeTea);
console.log(order);

// 2
function createTeaMaker(){
    return function(teaType){
        return `Making ${teaType}`;
    }
}

let teaMaker = createTeaMaker();
console.log(teaMaker);