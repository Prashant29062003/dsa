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

console.log("Print Pyramid Pattern")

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

console.log("Print Inverted Pyramid Pattern")

// Print Inverted Pyramid Pattern
function invertedPyramid(rows){
    for(let i = 0; i < rows; i++){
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

console.log("Print Hollow Square Pattern")

function hollowSquare(rows){
    for (let i = 0; i < rows ; i++){
        let row = "";
        for (let j = 0; j < rows; j++){
            if(i === 0 || j === 0 || i === (rows-1) || j === (rows-1)){
                row += "*";
            }else{
                row += " ";
            }
        }
        console.log(row);
    }
}

hollowSquare(5);

console.log("Print Hollow Pyramid Pattern");

function hollowPyramid(rows){
    for (let i = 0; i < rows; i++){
        let row = "";
        for(let j = 0; j < rows - i - 1; j++){
            row += " ";
        }
        for(let j = 0; j< (2*i) + 1; j++){
            if (j === 0 || j === (2 * i) || i === (rows-1)){
                row += "*";
            }else{
                row += " ";
            }
        }
        console.log(row);
    }
}
hollowPyramid(5);

console.log("Print Alternating Binary Triangle");

function alternateBinary(rows){
    for (let i = 0; i < rows; i++){
        let row = "";
        for (let j = 0; j < i+1 ;j++){
            if((j + i) % 2 === 0){
                row += "1";
            }else {
                row += "0";
            }
        }
        console.log(row)
    }
}

alternateBinary(5);


console.log("Print Hollow Inverted Pyramid");

function hollowInvertedPyramid(rows){
    for( let i = rows; i > 0; i--){
        let row = "";
        for (let j = 0; j < rows - i - 1; j++){
            row += " ";
        }

        for (let k = (2 * i + 1); k > 0; k--){
            if(k === 0 || k === (2*i) || k === (rows - 1)){
                row += "*";
            }else{
                row += " ";
            }
        }
        console.log(row)
    }
}

hollowInvertedPyramid(5);