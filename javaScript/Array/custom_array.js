class MyArray {
    constructor(){
        this.length = 0;
        this.data = {};
    }
    push (pushValue) {
        this.data[this.length] = pushValue;
        this.length++;
        return this.length;
    }

    get(index){
        return this.data[index];
    }

    pop (){
        const lastItem =  this.data[this.length - 1] 
        delete this.data[this.length - 1]
        this.length--;
        return lastItem;
    }

    shift(){
        const firstItem = this.data[0];
        
        // re-indexing
        for (let i = 0; i < this.length; i++) {
            this.data[i] = this.data[i+1]
        }
        delete this.data[this.length - 1];
        this.length--;
        return firstItem
    }

    deleteByIndex(index){
        const nthItem = this.data[index];

        delete this.data[index]
        for (let i = index; i < this.length; i++) {
            this.data[i] = this.data[i+1]
        }
        delete this.data[this.length]
        this.length--;
        return nthItem
    }
}

const myNewArr = new MyArray();
// console.log(myNewArr);
myNewArr.push("apple");
myNewArr.push("mango");
myNewArr.push("Prashant");
myNewArr.push("Ankit");
myNewArr.push("hakuna matata");
myNewArr.push("Akanksha");
myNewArr.push("blaa blaa")
console.log(myNewArr);
// myNewArr.pop();
// console.log("pop: ",myNewArr);
// console.log(myNewArr.get(0));

// myNewArr.shift();
// console.log(myNewArr.shift());
// console.log("shift: ",myNewArr);

myNewArr.deleteByIndex(4)
console.log(myNewArr.deleteByIndex(4));
console.log("deleteByIndex: ",myNewArr);


module.export = MyArray;