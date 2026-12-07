// #include<iostream>
// using namespace std;

// class complex 
// {
// int real , imaginary ;

// public : 
// // complex ( int real = 0 , int  imaginary = 0)
// // {
// //     this -> real = real ;
// //     this -> imaginary = imaginary ; 
// // }

// complex ( int real = 0 , int  imaginary = 0) : real(real) , imaginary(imaginary) {}

// complex add ( const complex &c)  const 
// {
//     complex result;
//     result.real = this -> real  + c.real ; 
//     result.imaginary = this -> imaginary + c.imaginary ;
//     return result;             // necessary  ( u should return value otherwise error )
// }

// void display()   const
// {
//     if ( imaginary >= 0 )
//     {
//     cout << " number is => " << real << " + " << imaginary << " i " << endl;
//     }

//      else
//     {
//     cout << " number is => " << real << " - " << - imaginary << " i " << endl;
//     }

// }

// };
// int main(){

//     complex c1(2,5);
//     complex c2(5,-7);
//     complex c3 =c1.add(c2);
//     c3.display();

    
//     return 0;
// }





#include<iostream>
using namespace std;

class complex 
{
int real , imaginary ;

public : 

complex ( int real = 0 , int  imaginary = 0)
{
    this -> real = real ;
    this -> imaginary = imaginary ; 
}

//complex ( int real = 0 , int  imaginary = 0) : real(real) , imaginary(imaginary) {}

complex operator+  ( const complex &c)  const 
{
    complex result;
    result.real = this -> real  + c.real ; 
    result.imaginary = this -> imaginary + c.imaginary ;
    return result;             // necessary  ( u should return value otherwise error )
}

complex & operator+=  ( const complex &c)  // (returning the current object by reference).
{
   
    // real =  real  + c.real ; 
    // imaginary = this -> imaginary + c.imaginary ;

     real  += c.real ; 
     imaginary += c.imaginary ;

    return *this ;             // necessary  ( u should return value otherwise error )
}

void display()   const
{
    if ( imaginary >= 0 )
    {
    cout << " number is => " << real << " + " << imaginary << " i " << endl;
    }

     else
    {
    cout << " number is => " << real << " - " << - imaginary << " i " << endl;
    }

}

};
int main(){

    complex c1(2,5);
    complex c2(5,-7);
    // complex c3 =c1 + c2;   // c1.operator+(c2);
      complex c3 =c1 += c2;   // c1.operator+=(c2);

    c3.display();
    c1.display();

    return 0;
}



                       // + =  ,  ==  => overloading
                       
// #include<iostream>
// using namespace std;
// class complex 
// {

// int real , imaginary;
//      public:
// complex ( int r = 0  , int i = 0 ) : real(r) , imaginary (i)  {}

// complex operator += ( const complex &c)
// {
  
//    real += c.real ;
//    imaginary += c.imaginary ;
//     return *this;

// }

// bool operator == ( const complex &c)
// {
  
//     return ( real == c.real && imaginary == c.imaginary);

// }

// void display() const 
// {
//     cout << " number is => " << real << " + " << imaginary << " i " << endl;
// }

// };


// int main(){
    
//     complex c1(2,5);
//     complex c2(2,5);
//     complex c3 = c1 += c2 ;
//     c3.display();

//     if ( c1 == c2 ) {
//     cout << " equal " << endl;
//     }
//     else {
//     cout << " not equal " << endl;
//     }


//     return 0;
// }

                    // operator overloading using friend function 💖


// #include<iostream>
// using namespace std;

// class complex 
// {

// int real , imaginary ;

// public : 

// complex ( int real = 0 , int  imaginary = 0) : real(real) , imaginary(imaginary) {}

// friend complex  operator+ ( const complex &c1 , const complex &c2) ;   // function declaration 

// void display()   const
// {
//     if ( imaginary >= 0 )
//     {
//     cout << " number is => " << real << " + " << imaginary << " i " << endl;
//     }

//      else
//     {
//     cout << " number is => " << real << " - " << - imaginary << " i " << endl;
//     }

// }

// };


// complex operator+ ( const complex &c1 , const complex &c2)   // function definition
// {
//     complex result;
//     result.real = c1.real  + c2.real ; 
//     result.imaginary = c1.imaginary + c2.imaginary ;
//     return result;             // necessary  ( u should return value otherwise error )
// }

// int main(){

//     complex c1(2,5);
//     complex c2(5,-7);
//     complex c3 =c1 + c2;
//     c3.display();

//     return 0;
// }

                                 // i/ o overloading ( self ) 🧠

// #include<iostream>
// using namespace std;

// class complex 
// {

//     int real , imaginary;
//     public :
//     complex ( int r = 0 , int i = 0 ) : real (r) , imaginary (i) {}

//  friend istream& operator >> ( istream &in ,  complex &c ) ; 
//  friend ostream& operator <<  ( ostream &out , const complex &c ) ; 
 
// };

// istream& operator >> ( istream &in ,  complex &c ) 
// {

//     cout << " enter real : " << endl;
//     in >> c.real ;

//     cout << " enter imaginary : " << endl;
//     in >> c.imaginary ;

//     return  in;
// }


// ostream& operator << ( ostream &out , const complex &c)
// {
//     out << c.real << " + " << c.imaginary << " i "  << endl;
//     return out;
    
// }
// int main(){

//     complex c ;
//     cin >> c ;
//     cout << c;
    
//     return 0;
// }




                  // unary operator overloading ✅✅ ( - , ++a , a++ )

      // -a
// #include<iostream>
// using namespace std;

// class complex 
// {

//     int real , imaginary;
//     public :
//     complex ( int r = 0 , int i = 0 ) : real (r) , imaginary (i) {}

//    complex operator - () const 
//    {
    
//     return complex ( - real , - imaginary );

//    }

// void display()
// {
//     cout << " Number is => " << real << " + " << imaginary  << " i " << endl;
// }


// };


// int main(){

//     complex c (2,-5) ;  //  Number is => -2 + 5 i 
// complex c3 =  -c;
// c3.display();

    
//     return 0;
// }



                // ++a 

// #include<iostream>
// using namespace std;

// class complex 
// {

//     int real , imaginary;
//     public :
//     complex ( int r = 0 , int i = 0 ) : real (r) , imaginary (i) {}

//    complex  operator++ () 
//    {
//      ++ real ;
//      ++ imaginary ;
//     return *this ;

//    }

// void display()
// {
//     cout << " Number is => " << real << " + " << imaginary  << " i " << endl;
// }


// };


// int main(){

//     complex c (2,8) ;  //  Number is => 3 + 9 i 
// complex c3 =  ++c;
// c3.display();

    
//     return 0;
// }


                          // a++ 


// #include<iostream>
// using namespace std;

// class complex 
// {

//     int real , imaginary;
//     public :
//     complex ( int r = 0 , int i = 0 ) : real (r) , imaginary (i) {}

//    complex  operator++ ( int )  // int => dummy parameters 
//    {
//     complex temp = *this ;
//     real ++;
//     imaginary ++ ;

//     return temp ;

//    }

// void display()
// {
//     cout << " Number is => " << real << " + " << imaginary  << " i " << endl;
// }


// };


// int main(){

//     complex c (2,8) ;  //  Number is => 3 + 9 i 
//     complex c3 =  c++;

// c3.display();   //  Number is => 2 + 8 i 
// c.display();    //   Number is => 3 + 9 i

    
//     return 0;
// }



                        // i/ o overloading

// #include<iostream>
// using namespace std;

// class Complex
// {
//     int real, imaginary;

// public:

//     Complex(int r=0,int i=0)
//         : real(r), imaginary(i){}

//     friend ostream& operator<<(ostream &out,
//                                const Complex &c);

//     friend istream& operator>>(istream &in,
//                                Complex &c);
// };

// ostream& operator<<(ostream &out,
//                     const Complex &c)
// {
//     if(c.imaginary>=0)
//         out<<c.real<<" + "<<c.imaginary<<"i";

//     else
//         out<<c.real<<" - "<<-c.imaginary<<"i";

//     return out;
// }

// istream& operator>>(istream &in,
//                     Complex &c)
// {
//     cout<<"Enter Real : ";
//     in>>c.real;

//     cout<<"Enter Imaginary : ";
//     in>>c.imaginary;

//     return in;
// }

// int main()
// {
//     Complex c;

//     cin>>c;

//     cout<<"Complex Number = ";

//     cout<<c;

//     return 0;
// }