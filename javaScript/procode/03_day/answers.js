// Print Right-Angled Star Triangle
function rightAngledStarTriangle(rows){
    for(let i = 0; i < rows; i++){
        let row = ""
        for(let j = 0; j < i+1; j++){
            row += "*";
        }
        console.log(row)
    }
}

rightAngledStarTriangle(5)

console.log("Print Inverted Right-Angled Triangle")

// Print Inverted Right-Angled Triangle
function invertedRightAngledTriangle(rows){
    for(let i = 0; i < rows; i++){
        let row = ""
        for(let j = 0; j < rows - i; j++){
            row += "*";
        }
        console.log(row)
    }
}
invertedRightAngledTriangle(5)

// Print Pyramid Pattern
function pyramidPattern(rows){
    for(let i = 0; i < rows; i++){
        let space = ""
        for(let j = 0; j < rows - i - 1; j++){
            space += " ";
        }
        let row = "";
        for(let j = 0; j < ((2*i) + 1); j++){
            row += "*";
        }
        console.log(space + row)
    }
}
pyramidPattern(5)

// Print Inverted Pyramid Pattern
function invertedPyramid(rows){
    for(let i = 0; rows; i++){
        let space = "";
        for(let j = 0; j < i + 1; j++){
            space += " ";
        }
        let row = "";
        for(let j = 0; j < (2*(rows - i)) - 1; j++){
            row += "*";
        }
        console.log(space + row);
    }
}
invertedPyramid(5)