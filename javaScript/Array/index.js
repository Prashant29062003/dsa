const allStudents = ["Rahul", "Ved", "Prashant", "Pavitar", "Ankit"];

function checkStudent(allStudents, studentName){
    allStudents.forEach((student, id) => {
        if(student === studentName){
            console.log(`${student} is at ${id+1} positon.`);
        }
    });
}
console.log("hello");
checkStudent(allStudents, "Ankit");