// Constructors and Destructors in C++  🔥🔥

         // First Understand the Core Problem 🔥
// Suppose you create an object:
// Student s1;

// Question: 👉 Who will initialize the variables inside object?
      // For example:
// class Student
// {
//     int age;
// };

// When object is created:
// Student s1;
// age contains garbage value.
// So we need something that automatically initializes objects.
// That is why constructors exist.

               // What is a Constructor?

// A constructor is a special member function that: 

// automatically runs when object is created
// initializes object data
// has same name as class
// has NO return type


// Memory Visualization ✅✅

// When this runs:
// Student s1;

// Steps:
// 1. Memory allocated for object
// 2. Constructor automatically called
// 3. Object initialized

// Characteristics of Constructor 🦋🦋
// Feature 😎                   Description 🤖
// Same name as class	        Required
// No return type	            Not even void
// Automatic call	            On object creation
// Used for initialization   	Main purpose
// Can be overloaded	        Yes


             //  Types of Constructors  ✅

    // There are mainly:

// Default Constructor
// Parameterized Constructor
// Copy Constructor
// Dynamic Constructor


         // 1. Default Constructor => Constructor with no parameters.



// #include<iostream>
// using namespace std;

// class para
// {
//     int age;
//     public:
//             para ()    // default constructor
//             {
//                 age=15;
//             }
             
//             void showData()
//             {
//                 cout << " age => " << age << endl;
//             }


// };
// int main(){
//     para obj;
//     obj.showData();
    
//     return 0;
// }


// Why Useful?
// Without constructor: age = garbage value
// With constructor: age = proper initialized value


            // 2. Parameterized Constructor  => Constructor that accepts values.

// #include<iostream>
// using namespace std;
// class student
// {
//     int age;
//     public:
//     student (int a)
//     {
//         age = a;
//     }

//     void showData (){
//         cout << " age => " << age << endl;
//     }

// };
// int main(){
    
// student s1(18);
// s1.showData();


//     return 0;
// }




// ❌ Problem in your code
// student s1; This line is the issue.

// 🔴 Why error happens
// You defined this constructor: student(int a)
// So C++ says: 👉 “This class has ONLY a parameterized constructor”

// That means:
// No default constructor exists
// So you MUST pass a value when creating object
// ⚠️ What you tried
// student s1;

// This means: 👉 call default constructor student()
// But it does NOT exist.
// So compiler error occurs.

// 🧠 Core Concept
// Constructor type	When used
// student()	    =>    student s1;
// student(int a)	=>    student s1(10);


               // Constructor Overloading 🧠🧠 => Multiple constructors in same class.
    
// #include<iostream>
// using namespace std;

// class item
// {
//     int x;
//     public: 
//     item ()
//     {
//        cout << " default constructor Called " << endl;
//     }

//     item ( int a)
//     {
//         x=a;
//         cout << " parametrized constructor called  => value is : " << x << endl;
//     }
// };
// int main(){
//     item it1;   // default construcor called ( no parameter )
//     item it2(10);   // parametrized constructor called ( with parameter )

//     return 0;
// }


                 // 3. Copy Constructor ✅  => Used to copy one object into another.

//   Syntax :)  ClassName(ClassName &obj)

// #include<iostream>
// using namespace std;
// class student
// {
//     int age;
//     public:
//            student(int a ){
//             age=a;
//            }

//            student ( student &s)
//            {
//             age=s.age;
//            }

//            void Show()
//            {
//             cout << " age => " << age << endl;
//            }
// };
// int main(){
//     student s1(25);
//     student s2(s1);
//     s1.Show();
//     s2.Show();
    
//     return 0;
// }


                                // Destructor  ✅✅✅

// Now the opposite side.
// If constructor creates/initializes object...
// 👉 who destroys object?    => Destructor.

            // What is Destructor?

// Special member function that:

// automatically runs when object dies
// releases resources/memory
// cleanup work

// Syntax
// ~ClassName()
//           {
//           }

// Uses:
// ~  called tilde.



// #include<iostream>
// using namespace std;
// class demo 
// {
//     public:
//     demo () 
//     {
//         cout << " Constructor Called " << endl;
//     }

//    ~demo ()
//     {
//         cout << " Destructor Called " << endl;
//     }
// };
// int main(){
//     demo s1;
//     return 0;
// }


     // Flow ✅✅
// Object created
// → Constructor runs

// Program ends
// → Destructor runs



       // Order of Constructor & Destructor ✅✅
            // Constructor Order
// Object Created First
// → Constructor Runs First
 
             // Destructor Order
     //  Reverse order.

 // Example
// #include<iostream>
// using namespace std;

// class Demo
// {
// public:

//     Demo()
//     {
//         cout << "Constructor\n";
//     }

//     ~Demo()
//     {
//         cout << "Destructor\n";
//     }
// };

// int main()
// {
//     Demo d1;
//     Demo d2;
// }

  // Output

// Constructor
// Constructor
// Destructor
// Destructor

// But destruction occurs in reverse order:
// d2 destroyed first
// d1 destroyed second


                   // Lifecycle ✅✅✅
// Object Creation
//     ↓
// Constructor Called
//     ↓
// Object Used
//     ↓
// Destructor Called
//     ↓
// Memory Released

// This is the complete lifecycle of an object in C++.