// #include<iostream>
// using namespace std;
// class complex
// {
 
// int real,imaginary;
// public:
//        complex( int r=0, int i=0)
//        {
//         real=r;
//         imaginary = i;
//        }

//     complex add ( const complex &s) const
//     {
//         complex temp;
//       temp.real=   real + s.real;
//        temp.imaginary =  imaginary + s.imaginary;
//        return temp;

//     }

//     void show() const 
//     {
//         cout << real << " + " << imaginary << " i "  << endl;
//     }


// };
// int main(){
    
//     complex s1(2,4);
//     complex s2(6,7);
   
//     s1.add(s2).show();
//     return 0;
// }

               // operator overloading ✅✅
// #include<iostream>
// using namespace std;
// class complex
// {
 
// int real,imaginary;
// public:
//        complex( int r=0, int i=0)
//        {
//         real=r;
//         imaginary = i;
//        }

//     complex operator -  ( const complex &s) const
//     {
//         complex temp;
//       temp.real=   real + s.real;
//        temp.imaginary =  imaginary + s.imaginary;
//        return temp;

//     }

//     void show() const 
//     {
//         cout << real << " + " << imaginary << " i "  << endl;
//     }


// };
// int main(){
    
//     complex s1(2,4);
//     complex s2(6,7);
//    complex s3;
//    s3= s1 - s2 ;
//     s3.show();
//     return 0;
// }