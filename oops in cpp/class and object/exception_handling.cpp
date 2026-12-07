// Exception Handling in C++ (Zero to Hero Guide)
// Exception handling is one of the most important concepts in C++. It allows a program to handle runtime errors gracefully instead of crashing.

//  What is an Exception?
// An exception is an unexpected event or error that occurs during program execution.

// Examples:
// Dividing by zero
// Opening a file that doesn't exist
// Accessing invalid memory
// Invalid user input

// Without exception handling:
// int a = 10;
// int b = 0;
// cout << a / b;

// The program crashes.


// With exception handling:

// try{
//     cout << a / b;
// }

// catch(...){
//     cout<<"Error occurred";
// }


// The program continues safely.


              // 2. Why Exception Handling?

// Suppose you built an ATM.

// User enters:
// Withdraw: Rs 5000
// Balance: Rs 2000
// Instead of crashing or giving garbage values, the program should say
// Insufficient Balance
// That's exception handling.

// Benefits:
// Prevents program crash
// Handles unexpected situations
// Makes code cleaner
// Separates error code from normal code

// 3. C++ Exception Handling Keywords
// There are only three keywords.
// Keyword	   Purpose
// try	       Contains risky code
// throw	   Throws an exception
// catch	   Handles exception

// Flow:

// try
// {
//     risky code
//     throw something
// }
// ↓

// catch(...)
// {
//     handle error
// }




// 4. Syntax

// try
// {
//     // code
// }

// catch(type variable)
// {
//     // handling code
// }


// Example:
// #include<iostream>
// using namespace std;

// int main()
// {
//     try
//     {
//         throw 5;
//     }

//     catch(int x)
//     {
//         cout<<"Exception: "<<x;
//     }

//     return 0;
// }


// Output
// Exception: 5


// #include<iostream>
// using namespace std;

// int main()
// {
//     int a,b;

//     cout<<"Enter a:";
//     cin>>a;

//     cout<<"Enter b:";
//     cin>>b;

//     try
//     {
//         if(b==0)
//             throw b;

//         cout<<"Answer="<<a/b;
//     }

//     catch(int x)
//     {
//         cout<<"Division by "<<x<<" not possible";
//     }

//     return 0;
// }




// #include<iostream>
// using namespace std;

// int main()
// {
//     int balance=5000;
//     int withdraw;

//     cin>>withdraw;

//     try
//     {
//         if(withdraw>balance)
//             throw "Insufficient Balance";

//         balance-=withdraw;

//         cout<<"Remaining "<<balance;
//     }

//     catch(const char *msg)
//     {
//         cout<<msg;
//     }
// }



                   // imp ✅✅

// #include<iostream>
// using namespace std;

// int main()
// {
//     try
//     {
//         throw "Hello World";
//     }

//     catch(const char *msg)
//     {
//         cout << msg;
//     }
// }

// char *msg → pointer to a character (string).
// const char *msg → pointer to a read-only string.
// It is used when you throw a C-style string such as:


                // high level 😎😎

// #include<iostream>
// #include<stdexcept>
// using namespace std;

// double divide(double a, double b)
// {
//     if(b == 0)
//         throw runtime_error("Division by zero is not allowed");

//     return a / b;
// }

// int main()
// {
//     double x, y;

//     cout << "Enter two numbers: ";
//     cin >> x >> y;

//     try
//     {
//         cout << "Result = " << divide(x, y);
//     }
//     catch(const exception &e)
//     {
//         cout << "Error: " << e.what();
//     }

//     cout << "\nProgram continues normally.";

//     return 0;
// }




                      // divide exception

#include<iostream>
using namespace std;
int main(){
    
int x,y;
cin >> x >> y;

try {
    if ( y==0){
        throw y;
    }

    else {
        cout << " result => " << x/y << endl;
    }
}

catch (int x){
    cout <<  " invalid : becoz of => " << x << endl;
}

    return 0;
}