const fruites = ["apple", "banana", "pineapple", "mango", "chiku"];

function searchItem(item1, item2) {
  for (let i = 0; i < fruites.length; i++) {
    if (fruites[i] === item1) {
      console.log(`${item1} found at: ${i}`);
    }
  }

  for (let i = 0; i < fruites.length; i++) {
    if (fruites[i] === item2) {
      console.log(`${item2} found at: ${i}`);
    }
  }

  // n + n -> 2n -> O(n)
  // Drop the constants so it'll becomes O(n)
}
searchItem("apple", "mango");

// O(1)
let numbers = [1,2,3,4,5,6];
// like we know the index value of the number ie. address so, we directly get access of the data at [first try]
const searchNum = (nums,index) => nums[index];
console.log(searchNum(numbers,3));


// O(n^2)
function findPairs(arr){
    // O(n^2)
    for(let i = 0; i< arr.length; i++){
        for (let j = i+1; j < arr.length; j++) {
            console.log(`Pair: ${arr[i]} ${arr[j]}`);
        }
    }

    // O(n)
    for (let q = 0; q < arr.length; q++) {
        console.log("---------> " + q);
    }


    // if we combine all the "O" operations it becomes O(n^2 + n)
    // O(n^2) is dominant term
    // "n" is a Non-Dominant term
    // so we remove the non-dominant term and we're left only with O(n^2) 
    // This way we simplyfy our bigO
    
}
const storageNum = [1,2,3,4,5]
findPairs(storageNum)