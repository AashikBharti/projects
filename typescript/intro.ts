
// // let greetings:string = "Hello "

// // let roll:number = 6


// // console.log(greetings.toUpperCase());

// // // data types
// // // string
// // // number
// // // boolean


// // // function with data type
// // function addTwo(a:number):number{
// //     return a+2
// // }
// // let sum = addTwo(5)
// // console.log(sum)

// // // arrow function

// // let loginUser = (name:string,age:number):string=>{
// //     console.log(name,age)
// //     return name+age
// // }

// // let user = loginUser("mayank",24)
// // console.log(user);


// // const heroes = ['Iron man','Dr strange','Thor']

// // // better syntax
// // heroes.map((hero):string =>{
// //     return `hero is {hero}`
// // })


// // function consoleError(errmsg:string):void{
// //     console.log(errmsg);   
// // }

// // function handleError(msg:string):never{
// //     throw new Error(msg);
// // }


// // // objects

// // const User = {
// //     name:"Mayank",
// //     email:"mayankbhartiiit@gmail.com",
// //     isActive:true
// // }


// // function creatUser(user:{name:string,isPaid:boolean}){
// //     console.log(user);
// // }

// // creatUser({name:'Mayank',isPaid:true})



// // // object return function
// // function createCourse1():{}{
// //     return {}
// // }
// // function createCourse2():{name:string,price:number}{
// //     return {name:'react js',price:45}
// // }



// // type aliases

// // type User = {
// //     readonly _id: string  // only read type not write
// //     name:string
// //     email:string
// //     isActive:boolean
// //     credCardDetails?: number   // optional using ?
// // }

// // function createUser(user:User):User{
// //     return user
// // }

// // type cardNumber = {
// //     cardnumber:number
// // }

// // type cardDate = {
// //     cardDate:string
// // }

// // type cardDetails = cardDate & cardNumber & {
// //     cvv:number
// // }


// // arrays
// // const nums: number[] = [1,2,3]
// // const power: Array<number> = [1,2,3]

// // union types

// // let score: number | string | boolean = 33
// // let seat:'aisle'|'window'|'middle'  // no value other than this
// // let mix: (sting|number)[] = [1,'2',4]

// // tuples
// // let tuser:[string,number,boolean]

// // tuser = ['mayank',23,true]   // order of data

// // type user = [number,string]

// // const nUser: user = [1,'mayank']  // tuple can change using indexes

// // enum 

// // enum seatChoice {
// //     Aisle = 10,  // any value number or string  if string all must be initlized
// //     Middle,
// //     Window,
// //     Fourth
// // }


// // interfaces small class
// // inheritance using extends

// // interface User{
// //     name:string,
// //     email:string,
// //     // data:() => string
// //     // data():string  both correct
// // }


// // setup of ts for real projects


// // classes

// class User{
//     name:string
//     email:string
//     constructor(name:string,email:string){
//         this.name = name
//         this.email = email
//     }
// }

// const user = new User("Mayank","abc@gmail.com")
// console.log("hello");





// // export {}
