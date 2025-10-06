function printNumbers(Lrange, Urange){
    // Base Case
    if(Lrange > Urange){
        return 
    }
    printNumbers(Lrange + 1, Urange);
    console.log(Lrange);
}

printNumbers(1,3);