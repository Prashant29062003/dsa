// Array CREATE
let arr = [2,3,4,5,1];

// insert at end
arr.push(34);

// insert at begin
arr.unshift(12);

// insert at specific index
arr.splice(2,0,15); // -> arr.splice(index, deleteCount, item, ...)

// READ (Access Elements)
console.log(arr[3])
console.log(arr[0])


// UPDATE
arr[0] = 10

// DELETE

// delete last element
arr.pop();

// delete first element
arr.shift()

// delete middle
arr.splice(1,1); // -> arr.splice(start index, deleteCount, item, ...)

console.log(arr)