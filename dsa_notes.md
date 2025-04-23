## 1. Big O 
- Big 0 notation helps us understand `[how long]` an algorithm will take to run or how much memory it will take to run or `[how much]` memory it will need as the amount of data it handles grows.
### O(n) (Linear time compexity)
* Signifies execution time of the algorithm grows `[linearly]` in proprtional to the size of the `[input data]`(n)
* -- i.e. As the number  of items increses, the time it takes for algorithm to run increases correspondingly.
* eg. If you have a list of groceries. To find a specific item(like milk), you might need to scan through the entire list. If the list has 5 items, it'll take a relatively shorter time. But if the list has 500 items or bigger one 5000 or 50000000 items consideribly [longer]. This is the essence of linear time complexity.
```javascript
    const fruites = ["apple","banana","pineapple","mango","chiku"];

    function searchItem (item1,item2){
        for(let i = 0; i< fruites.length;i++){
            if(fruites[i] === item1){
                console.log(`${item1} found at: ${i}`)
            }
        }

        for(let i = 0; i< fruites.length;i++){
            if(fruites[i] === item2){
                console.log(`${item2} found at: ${i}`)
            }
        }

        // n + n -> 2n -> O(n)
        // Drop the constants so it'll becomes O(n)
    }
    searchItem("apple","mango")
```

### O(1) (Constant time complexity)
* O(1) aka [constant] time, siginfies that the execution time of an algorithm remains [constant] regardless of the input size.
* eg. Imagine you have a box filled with items, and you know exactly where each item is located. To get  a specific item, you go directly to its location, taking the same amount of time irrespective of how many items are in the box.

### O(n^2)
* Indicates that the algorithm's execution time grows qudratically with the size of the input data (represented by n).
* eg. Imagine you have a box of items and want to compare each item with every other item to find specific pairs. As the number of items(n) increases, the number of comparisons (n^2) grows much faster.

### O(log n)
* O(log n) time complexity refers to an algorithm's runtime that grows logrithmically with the size of the inpt(represented by n). 
In simpler terms, as the input size increases, the time it takes for the algorithm to run increases slowly.
* eg. if we have an array [1,2,3,4,5,6,7,8]
and we have to find some item from this so we can apply divide and conqure technique to find the desired item, so in order to find this we got [3 operations]
via -> log2(8) = 3 ie. we need [3 operations] to find that item among that 8 items.