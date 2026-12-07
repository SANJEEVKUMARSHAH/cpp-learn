// What is Operator Overloading?

// Operator overloading means: 👉 Giving special meaning to operators for user-defined data types (objects).

// Example
// Normally:  5 + 3  works for integers.

// But what about:
// object1 + object2 ?

// C++ does not know how to add objects.
// So we teach C++ how to use operators with objects.
// This is called: Operator Overloading

        // Real-Life Analogy ✅✅
 
// Suppose:
// + means addition for numbers.
// But in social media: + means "add friend"
// Different meaning depending on context.
// Same idea in C++.

// Why Needed?
// Suppose you have:
// class Complex
// {
//     int real, imag;
// };

// and want:
// c3 = c1 + c2;
// Without operator overloading:
// c3.add(c1,c2);
// works but is ugly.
// Operator overloading makes code natural.

          // Syntax of Operator Overloading ✅✅

// return_type operator symbol(arguments)
// {
// }

// Example:
// Complex operator +(Complex c)
// {
// }



                // Addition of Objects ✅✅  ( without operator overloading )

//  #include<iostream>
// using namespace std;
// class complex
// {

// int real,imaginary;
// public:
//       complex ( int r=0, int i=0)
//       {
//         real=r;
//         imaginary=i;
//       }
     
//       void add ( complex c1, complex c2)
//       {
//          real= c1.real + c2.real;
//          imaginary = c1.imaginary + c2.imaginary ; 

//       }
//       void Show()
//       {
//        cout << real << " + " << imaginary << "i " << endl; 

//       }

// };
// int main(){
//     complex num1(2,5);
//     complex num2(3,7);

//     complex num3;
//     num3.add(num1,num2);
//     num3.Show();

//     return 0;
// }


                   // using operator overloading for addition of object ✅✅
// #include<iostream>
// using namespace std;

// class complex 
// {

// int real, imaginary;
// public:
//       complex(int r=0, int i=0)
//       {
//       real = r;
//       imaginary = i;
//       }

//       void add(complex obj1, complex obj2 )
//        {
//         real = obj1.real+ obj2.real;
//         imaginary = obj1.imaginary + obj2.imaginary;
       
//        }

        
//        void show()
//        {
//         cout << real << " + " << imaginary << " i " << endl;
//        }
// };
// int main(){
//     complex obj1(2,3);
//     complex obj2(3,4);
//     complex obj3;
//     obj3.add(obj1,obj2);
//     obj3.show();
//     return 0;
// }


           // method => 2 ✅✅
// #include<iostream>
// using namespace std;
// class complex 
// {

//     int real,imaginary;
//     public:
//           complex( int r=0, int i=0)
//           {
//             real=r;
//             imaginary=i;
//           }

//           complex add (complex c2)
//           {
//             complex c3;
//             c3.real=real + c2.real;
//             c3.imaginary = imaginary + c2.imaginary; 
//             return c3;
//           }

//           void show()
//           {
//             cout << real << " + " << imaginary << " i " << endl;
//           }
// };
// int main(){
//     complex c1(2,4);
//     complex c2(3,7);
//     complex c3;
//     c3=c1.add(c2);
//     c3.show();
    
    
//     return 0;
// }



                // Flow ✅✅
// c3 = c1.add(c2);
// means:

// 1. c1 calls add()
// 2. c2 passed as argument
// 3. New complex object created
// 4. Result stored in object
// 5. Object returned
// 6. Returned object assigned to c3

                // best method ✅✅   ( without overloading )
// #include<iostream>
// using namespace std;

// class Complex
// {
//     int real, imaginary;

// public:

//     Complex(int r=0, int i=0)
//     {
//         real = r;
//         imaginary = i;
//     }

//     Complex add(const Complex &c2)
//     {
//         Complex temp;

//         temp.real = real + c2.real;
//         temp.imaginary = imaginary + c2.imaginary;

//         return temp;
//     }

//     void show()
//     {
//         cout << real << " + " << imaginary << " i" << endl;
//     }
// };

// int main()
// {
//     Complex c1(2,4);
//     Complex c2(3,7);

//     Complex c3;
//     c3 = c1.add(c2);
//     c3.show();

//     // c1.add(c2).show();

//     return 0;
// }




                     // best method using overloading operator ✅✅

// #include<iostream>
// using namespace std;

// class Complex
// {
//     int real, imaginary;

// public:

//     Complex(int r=0, int i=0)
//     {
//         real = r;
//         imaginary = i;
//     }

//     Complex operator + (const Complex &c2)    // operator overloaded  ( operator + )
//     {
//         Complex temp;

//         temp.real = real + c2.real;
//         temp.imaginary = imaginary + c2.imaginary;

//         return temp;
//     }

//     void show()
//     {
//         cout << real << " + " << imaginary << " i" << endl;
//     }
// };

// int main()
// {
//     Complex c1(2,4);
//     Complex c2(3,7);

//     Complex c3;
//     c3 = c1 + (c2);    // here is + sign => ( + sign doesnot directly add two object so we have overloaded it )
//     c3.show();

//     // c1.add(c2).show();

//     return 0;
// }


                    //  Example 2 — Unary Operator Overloading ✅✅
//    // Overloading ++ 🔥

// #include<iostream>
// using namespace std;
// class test
// {
//     int x;
//     public:
//           test ( int a)
//           {
//                x=a;
//           }

//           void operator ++  ()
//           {
//             x++;
//           }

//           void show()
//           {
//             cout << " value => " << x << endl;
//           }
// };
// int main(){
//     test t1 (5);
//     ++t1;           // t1.operator++();
//     t1.show();
    
//     return 0;
// }




// #include<iostream>
// using namespace std;

// class complex {
// private:
// int real,imaginary;
// public:
// complex( int real =0 , int imaginary = 0)
// {
//        this-> real =  real;
//         this->imaginary = imaginary;
// }

// complex operator + ( const complex &obj)
// {
//         complex temp;
//         temp.real = real + obj.real;
//         temp. imaginary = imaginary + obj.imaginary;
//          return temp;
// }

// void display(){
//         cout << real << " + " << imaginary << " i " <<endl;
// }
// };
// int main(){
//         complex c1(2,3);
//         complex c2(4,5);

//         complex c3 = (c1+c2);
//         c3.display();

        
//         return 0;
// }

           
// #include<iostream>
// using namespace std;
// class complex{
//         private:
//         int real,imaginary;
//         public:
//         complex ( int o_real=0, int o_imaginary = 0)
//         {
//         //       this -> real = o_real;   // -> pointer
//                  real = o_real;
//                 imaginary= o_imaginary;

//         }

//        complex operator * ( const complex &obj)
//        {
//         complex temp;
//         temp.real = real * obj.real;
//         temp.imaginary = imaginary * obj.imaginary;
//         return temp;
//        }

//        void display(){
//         cout << real << " + " << imaginary << " i " << endl;
//        }
// };
// int main(){
//         complex c1(2,4);
//         complex c2(5,8);
//       complex c3 =   c1*(c2);  // c1.operator*(c2)
//       c3.display();

//         return 0;
// }


           
// #include<iostream>
// using namespace std;
// class complex{
//         private:
//         int real,imaginary;
//         public:
//         complex ( int o_real=0, int o_imaginary = 0)
//         {
//         //       this -> real = o_real;   // -> pointer
//                  real = o_real;
//                 imaginary= o_imaginary;

//         }

//        bool operator == ( const complex &obj)
//        {
//         return ( real == obj.real && imaginary == obj.imaginary );
//        }

//        void display(){
//         cout << real << " + " << imaginary << " i " << endl;
//        }
// };
// int main(){
//         complex c1(2,4);
//         complex c2(5,8);

           //   method -1 ✅
//     if (  c1==(c2) ) // c1.operator == (c2)
//     {
//         cout << " equal" << endl;
//     }
     
//     else{
//         cout << " not equal " << endl;
//     }

         // method -2 ✅
// bool result = c1==c2;
// cout <<  result << endl;   // 0 

//         return 0;
//  }