// String CRUD

// CREATE
let s = "Hello";
let s2 = s + "World!";

// READ
console.log(s[0]);  // H
console.log(s.charAt(3)); // l

// UPDATE
// You cannot do: s[0] = 'H' ❌
// Instead, create new string:
let s3 = "prashant";
let updated = "P" + s3.slice(1);
console.log(updated)

// DELETE
let s4 = "Programming";

// Remove index 3
let res1 = s4.slice(0,3) + s4.slice(4);

// Remove all "m"
let res2 = s.replace(/m/g, "");
console.log(res2);