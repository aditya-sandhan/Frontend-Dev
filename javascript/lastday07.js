// let student_info = {

//     name: "John Doe",
//     email: "johnbanegadon@gmail.com",
//     age: 21,
    
// }
// console.log(student_info);
// let studentslist = [

//     { name: "Alice", age: 20, gender:"Male" },
//     { name: "bob", age: 22 ,gender: "Female"},
//     { name: "Charlie", age: 23 , gender: "Male"}
// ]
// console.log(studentslist);

// studentslist.forEach(function(student) {
//     console.log(`My name is ${student.name} and I am a ${student.age} years old and also I am a ${student.gender}.`)
// })


// function greet(...names){
// names.forEach(function(name){
//     console.log("Hello, " + name + "!");
    
//     })
// }
// greet("Alice","bob","Charlie","David","Eve",);


// function orderPizza(pizza , count){
//     console.log(`${count} ${pizza} pizza please.`);
// }
// function PreparePizza(pizza){
//     console.log(`Preparing ${pizza} pizza.`);
//     setTimeout(function(){
//         console.log(`${pizza} pizza is ready.`);
//     }, 3000);

// }
// function DeliverPizza(pizza){
//     console.log(`Delivering ${pizza} pizza.`);
// }
// orderPizza("Pepperoni", 2);
// PreparePizza("Pepperoni");
// DeliverPizza("Pepperoni");

function isEven(num){
    let promise = new Promise((resolve, reject) =>{
        setTimeout(() =>{
            if(num % 2 === 0){
                resolve(`${num} is even number.`)
            } else{
                reject(`${num} is odd number.`)
            }
        }, 2000)
    })
    return promise
}
isEven(69).then(() =>{
    console.log("This is even number.");
}).catch(() =>{
    console.log("This is odd number.");
})
