
// #include<iostream>
// using namespace std;

// class student{
// private:
// string name;
// int age;
// int roll;
// public:

// student ( string name, int age, int roll){
//     this->name=name;
//     this->age=age;
//     this->roll = roll;
// }

// void display(){
//     cout<< "welcome " << name << " your roll " << roll << " age is " << age << endl;
// }


// };

// int main(){
//     student s("sanjeev",20,12);
//     s.display();

//     student n("nitesh",20,43);
//     n.display();
//     return 0;
// }




                   // point class and distance calculation 🙋‍♂️🙋‍♂️
    
// #include<iostream>
// #include<cmath>
// using namespace std;

// class point{
//     int x;
//     int y;

//     public: 
//     // point(int x , int y)
//     // {
//     //     this-> x = x;
//     //     this-> y = y;
//     // }

//     void setcoordinates (int x , int y)
//     {
//         this-> x = x;
//         this-> y = y;
//     }

// void display(){
//     cout << x <<"  " << y <<endl;
// }

//   double distance ( const point &p) 
//   {
//     int x = p.x - this->x;
//     int y= p.y - this->y;
//   float res = (sqrt(pow(x,2) + pow(y,2)));
//     return res;
//   }
// };
// int main(){
//     point p1;
//     p1.setcoordinates(2,5);
//     p1.display();
//     point p2;
//     p2.setcoordinates(4,8);
//    cout <<  p1.distance(p2);
//     return 0;
// }


                   // bank withdraw and deposite program ( internal - 1st ) ✅✅

// #include<iostream>
// using namespace std;

// class bank{
// double balance;
// int accountNum;

// public:

// bank( int accountNum , double balance)
// {
//     if ( balance >= 0 ) {
//     this-> accountNum = accountNum;
//     this -> balance = balance;
//     }

//     else {
//         this->balance = 0;
//         this->accountNum = accountNum;
//     }

// }


// void addAmount (float amount)
// {
//     if ( amount >= 0) {
//     this-> balance = this->balance + amount;
//     }
// }

// void withdrawAmount (float amount)
// {
//     if(amount <= this->balance)
//     {
//     this-> balance = this->balance - amount;
//     }
// }

// void show(){
//     cout << "account num is " << accountNum << " balance is " << balance << endl;
// }

// };
// int main(){
//     bank u1(255,7000);
//     bank u2(300,8050);
//     u1.addAmount(300);
//     u2.withdrawAmount(400);
//     u1.show();
//     u2.show();

//     return 0;
// }



                        // librabry management system ✅✅
// #include<iostream>
// using namespace std;

// class student
// {
// private:
//     string name;
//     int maxBook = 5;
//     long bookid[5];
//     int bookcount = 0;

// public:

//     string getName()
//     {
//         return name;
//     }

//     void setName(string name)
//     {
//         this->name = name;
//     }

//     void issuedBook(long book)
//     {
//         if(bookcount < maxBook)
//         {
//             this->bookid[bookcount] = book;
//             bookcount++;
//         }
//         else
//         {
//             cout << "Books limit exceeded" << endl;
//         }
//     }


//     void getIssedBook()
//     {
//         for(int i = 0; i < bookcount; i++)
//         {
//             cout << bookid[i] << endl;
//         }
//     }
// };

// int main()
// {
//     student s1;

//     s1.setName("sanjeev");

//     cout << s1.getName() << endl;

//     s1.issuedBook(100);
//     s1.issuedBook(101);

//     s1.getIssedBook();

//     return 0;
// }




                          //   rectangle problem using point problem ✅✅✅


// #include<iostream>
// #include<cmath>
// using namespace std;

// class point
// {
//     int x, y;

// public:

//     void setCoordinates(int x, int y)
//     {
//         this->x = x;
//         this->y = y;
//     }

//     double getX()
//     {
//         return x;
//     }

//     double getY()
//     {
//         return y;
//     }
// };

// class rectangle
// {
//     point bottomRight;
//     point TopLeft;

// public:

//     void setPoints(const point &p1, const point &p2)
//     {
//         bottomRight = p2;
//         TopLeft = p1;
//     }

//     void getDimension(double &length, double &breadth)
//     {
//         length = fabs(bottomRight.getX() - TopLeft.getX());
//         breadth = fabs(bottomRight.getY() - TopLeft.getY());
//     }

//     double perimeter()
//     {
//         double length, breadth;

//         getDimension(length, breadth);

//         return 2 * (length + breadth);
//     }
// };

// int main()
// {
//     point p1;
//     p1.setCoordinates(6, 5);

//     point p2;
//     p2.setCoordinates(4, 6);

//     rectangle rect;

//     rect.setPoints(p1, p2);

//     double length, breadth;

//     rect.getDimension(length, breadth);

//     cout << "Length: " << length << endl;
//     cout << "Breadth: " << breadth << endl;
//     cout << "Perimeter: " << rect.perimeter() << endl;

//     return 0;
// }

                 
                          // rectangle class practice again ✅✅✅
                
// #include<iostream>
// #include<cmath>
// using namespace std;

// class point {
//     int x;
//     int y;
//     public:

//     void setCoordinates( int x,int y){
//         this->x = x;
//         this->y = y;
//     }

//     double getX (){
//         return x;
//     }

//     double getY (){
//         return y;
//     }

// };

// class rectangle{
//     point topLeft , bottomRight;

//     public:

//     void setpoint( const point &p1 , const point &p2)
//     {
//         topLeft = p1;
//         bottomRight = p2;
//     }

//     void getDimension ( double &length , double &breadth){
//         length = fabs((topLeft.getX() - bottomRight.getX()));
//         breadth = fabs((topLeft.getY() - bottomRight.getY()));
//     }

//     double perimeter(){
//         double length , breadth;
//         getDimension(length,breadth);
//         return (2*(length + breadth));
//     }

// };
// int main(){

//     point p1;
//     point p2;
//     p1.setCoordinates(2,8);
//     p2.setCoordinates(5,7);

//     rectangle rect;
//     rect.setpoint(p1,p2);

//     double length , breadth;
//     rect.getDimension(length,breadth);
//     cout << " length => " << length << endl;
//     cout << " breadth => " << breadth << endl;

//    cout << " area is => " <<  rect.perimeter();

//     return 0;
// }
                  


                                //    constructor and destructor ✅✅✅

          
        
// #include<iostream>
// using namespace std;

// class student {
// private:
// string name;
// int roll;
// int id;

// public:

// student( string name) {
//     cout << " name is => " << name << endl;
// }

// student( string name , int age) {
//     cout << " name is => " << name << endl;
//     cout << " age is => " << age << endl;
// }

// student( string name , int age , int roll) {
//     cout << " name is => " << name << endl;
//     cout << " age is => " << age << endl;
//     cout << " roll is => " << roll << endl;
// }

// ~student(){
//     cout << " destructor is called " << endl;
//           }



// };


// int main(){
    
//     student s1("sanjeev");
//     cout << endl;
//     student s2("sanjeev",20);
//     cout << endl;
//     student s3("sanjeev",20,7047);
//     cout << endl;


//     return 0;
// }


                     // output ✅✅

//  name is => sanjeev

//  name is => sanjeev
//  age is => 20

//  name is => sanjeev
//  age is => 20
//  roll is => 7047



                                     //   operator overloading ✅✅



        // addition overloading ✅

// #include<iostream>
// using namespace std;

// class complex {

//     int real , imaginary;

//     public:
//     complex ( int real=0 , int imaginary=0)
//     {

//      this->real = real;
//      this->imaginary = imaginary;

//     }

//     // complex add (const complex &c)
//     // {
    
//     // complex result;
//     // result.real =  this->real + c.real;
//     // result.imaginary = this->imaginary + c.imaginary;

//     // return result;

//     // }


//      complex operator+ (const complex &c)
//     {
    
//     complex result;
//     result.real =  this->real + c.real;
//     result.imaginary = this->imaginary + c.imaginary;

//     return result;

//     }



//     void display(){
//         cout << real << " + " << imaginary << " i " <<endl;
//     }
//           };


// int main(){

//     complex c1(2,5);
//     complex c2(5,8);
//     complex c3;
//     // c3 = c1.add(c2);     // c1.operator+ (c2)
//     c3  = c1 + c2;
//     c3.display();

    
//     return 0;
// }



           // substraction overloading ✅✅
        
// #include<iostream>
// using namespace std;

// class complex {

//     int real , imaginary;

//     public:
//     // complex ( int real=0 , int imaginary=0)
//     // {

//     //  this->real = real;
//     //  this->imaginary = imaginary;

//     // }


// complex (int r = 0 , int imaginary = 0) : real(r),imaginary(imaginary) {}

   


//      complex operator- (const complex &c)
//     {
    
//     complex result;
//     result.real =  this->real - c.real;
//     result.imaginary = this->imaginary - c.imaginary;

//     return result;

//     }



//     void display(){
//         cout << real << " + " << imaginary << " i " <<endl;
//     }
//           };


// int main(){

//     complex c1(2,5);
//     complex c2(5,8);
//     complex c3;

//     c3  = c1 - c2;
//     c3.display();

    
//     return 0;
// }


         // multiplication overloading ✅✅


// #include<iostream>
// using namespace std;

// class complex {

//     int real , imaginary;

//     public:
//     complex ( int real=0 , int imaginary=0)
//     {

//      this->real = real;
//      this->imaginary = imaginary;

//     }

   


//      complex operator* (const complex &c)
//     {
    
//     complex result;
//     result.real =  this->real * c.real;
//     result.imaginary = this->imaginary * c.imaginary;

//     return result;

//     }



//     void display(){
//         cout << real << " + " << imaginary << " i " <<endl;
//     }
//           };


// int main(){

//     complex c1(2,5);
//     complex c2(5,8);
//     complex c3;

//     c3  = c1 * c2;
//     c3.display();

    
//     return 0;
// }


          //  overloading ( + = )  ✅✅✅


// #include<iostream>
// using namespace std;

// class complex {

//     int real , imaginary;

//     public:
//     complex ( int real=0 , int imaginary=0)
//     {

//      this->real = real;
//      this->imaginary = imaginary;

//     }

   


//    const  complex &operator+= (const complex &c)
//     {
    
//     real = real + c.real;
//     imaginary = imaginary + c.imaginary;
//     return *this;

//     }



//     void display(){
//         cout << real << " + " << imaginary << " i " <<endl;
//     }
//           };


// int main(){

//     complex c1(2,5);
//     complex c2(5,8);
//     complex c3;

//     c3  = ( c1 += (c2));
//     c3.display();

    
//     return 0;
// }

                            // retry ( += ) ✅✅✅
                

// #include<iostream>
// using namespace std;

// class complex{
//     int real , imaginary;

//     public:
//     complex( int real = 0 , int imaginary = 0){
//         this->imaginary = imaginary;
//         this->real = real;
//         }

//         void display(){
//             cout << real << " + " << imaginary << "i " <<endl;
//         }

//        const complex & operator+= (const complex &c){
//             real += c.real;
//             imaginary += c.imaginary;
//             return *this;

//         } 


// };
// int main(){

//     complex c1(2,7);
//     complex c2(3,6);

//     complex c3 = c1.operator+=(c2);
//     c3.display();
    
//     return 0;
// }



                // operator ( == )  ✅✅✅

// #include<iostream>
// using namespace std;

// class complex{
// int real,imaginary;

// public:
// complex (int real = 0 , int imaginary = 0) : real(real) , imaginary(imaginary) {}

// void display(){
//     cout << real << " + " << imaginary << " " << endl;
// }

// bool operator==(const complex &c){
//     return ( this-> real == c.real && this -> imaginary == c.imaginary);
// }

// };
// int main(){

//     complex c1 ( 5,7);
//     complex c2(5,7);

//     if (c1==c2){
//         cout << " equal hai bro ";

//     }

//     else {
//         cout << " nahi hai equal bro " ;
//     }
    
//     return 0;
// }


                //  friend function overloading of ( == operator) ✅✅


// #include<iostream>
// using namespace std;

// class complex{
// int real,imaginary;

// public:
// complex (int real = 0 , int imaginary = 0) : real(real) , imaginary(imaginary) {}

// void display(){
//     cout << real << " + " << imaginary << " " << endl;
// }

// friend bool operator==(const complex &c1, const complex &c2);
// };


//  bool operator==(const complex &c1, const complex &c2){
//     return ( c2.real == c1.real && c2.imaginary == c1.imaginary);
// }
// int main(){

//     complex c1 ( 5,7);
//     complex c2(5,7);

//     if (c1==c2){
//         cout << " equal hai bro ";

//     }

//     else {
//         cout << " nahi hai equal bro " ;
//     }
    
//     return 0;
// }


               //  unary operator overloading ✅✅✅


    //  ( prefix overloading ( ++c ) ✅✅ )

// #include<iostream>
// using namespace std;

// class complex{
//     int real , imaginary;
//     public:
//     complex(int real = 0 , int imaginary = 0) : real(real) , imaginary(imaginary) { }

//     void display(){
//         cout << real << " + " << imaginary << " i " << endl;
//     }

//     // complex operator++ (){
//     //     this->real = this->real + 1 ;
//     //     this -> imaginary = this->imaginary + 1 ;

//     //     return *this;
//     // }

//      complex operator++ (){
//          ++ this->real;
//        ++ this -> imaginary ;

//         return *this;
//     }
// };
// int main(){
//     complex c1(3,6);
//   complex c3 =   ++c1;
//   c3.display();

//     return 0;
// }


       // postfix overloading  ( c++) ✅✅


// #include<iostream>
// using namespace std;

// class complex{
//     int real , imaginary;
//     public:
//     complex(int real = 0 , int imaginary = 0) : real(real) , imaginary(imaginary) { }

//     void display(){
//         cout << real << " + " << imaginary << " i " << endl;
//     }

  

//      complex operator++ (int){
//        complex c3 = *this;
//       c3.real =   this->real ++;
//        c3.imaginary = this->imaginary ++;

//         return c3;
//     }

//     // complex operator++ (int){
//     //    complex temp  = *this;
//     //    real ++;
//     //    imaginary ++;
//     //     return temp;
//     // }
// };
// int main(){
//     complex c1(3,6);
//   complex c3 =   c1++;
//   c3.display();

//     return 0;
// }


                           // input / output overloading ✅✅


// #include<iostream>
// using namespace std;

// class complex{
//     int real ; int imaginary ;
//     public:
//     complex( int real = 0 , int imaginary = 0) : real(real) , imaginary(imaginary){}

//     void display(){
//         cout << real << " + " << imaginary << " i " << endl;

//     }

//     complex operator+ ( const complex &c )
// {

//     complex c3;
//     c3.real =c.real + this->real;
//     c3.imaginary = c.imaginary + this->imaginary;
//     return c3;
// }

// friend ostream & operator << ( ostream & out , const complex &c);
// friend istream & operator >> ( istream & in ,  complex &c);

// };

//  ostream & operator << ( ostream & out , const complex &c){

//     out << c.real << " + " << c.imaginary << " i " << endl;
//     return out;
// }

//  istream & operator >> ( istream & in ,  complex &c){
// cout << "enter real part ";
// in >> c.real;
// cout  << " enter imaginary part";
// in >> c.imaginary;
// return in;
// }
// int main(){
//     complex c1(2,5);
//     complex c2(5,7);

//     (c1 + c2) . display();
//     cout << c1 << endl;
//     cout << c1 + c2 << endl;

    
//     cin >> c1;
//     cout << c1;
    
//     return 0;
// }



                                         // chapter => inheritance ✅✅✅


     // inheritance example ✅✅✅

// #include<iostream>
// using namespace std;

// class animal{
//     public:
//     void eat(){
//         cout << " i am eating " << endl;
//     }

// };

// class dog : public animal{
// public:
// void bark(){
//     cout << " i am barking " << endl;
// }
// };
// int main(){
//     animal el;
//     dog mydog;
//     el.eat();
//     mydog.bark();
    
//     return 0;
// }


            // single inheritance ✅✅

// #include<iostream>
// using namespace std;

// class human{
//     protected:
//     string name;
//     int age;
//     public:
//     void work(){
//         cout <<" i am working \n";
//     }
// };

// class student : public human{
//     int roll , fees;

//     public:
//     student(string name , int age , int roll , int fees) {
//         this->name = name;
//         this->age = age;
//         this->roll = roll;
//         this->fees = fees;
//     }
// };
// int main(){
//     student s("sanjeev",18,12,10000);
//     s.work();    //  i am working 
//     return 0;
// }


             //    constructor and destructor in cpp ✅✅✅



    // constructor  =>  ( base => derived ) 🔥

// #include<iostream>
// using namespace std;

// class human{
//     protected:
//     string name;
//     int age;
//     public:
//     human(){
//         cout << " hello human " << endl;
//     }
// };

// class student:public human {
//     int roll,fees;
//     public:
//     student(){
//         cout << " hello student " << endl;
//     }
// };
// int main(){
//     student s1;
    
//     return 0;
// }

           // destructor => ( derived => base ) ✅✅


// #include<iostream>
// using namespace std;

// class human{
//     protected:
//     string name;
//     int age;
//     public:
//     ~human(){
//         cout << " hello human " << endl;
//     }
// };

// class student:public human {
//     int roll,fees;
//     public:
//     ~student(){
//         cout << " hello student " << endl;
//     }
// };
// int main(){
//     student s1;
    
//     return 0;
// }


             //  constructor and destructor ✅✅✅
             
// #include<iostream>
// using namespace std;

// class human{
//     protected:
//     string name;
//     int age;
//     public:
//     human( string name , int age){
//         this->age = age;
//         this->name = name;
//     }

//     void work(){
//         cout<< " i am working ";
//     }
// };

// class student:public human{
//     int roll , fees;
//     public:
//     student ( string name , int age , int roll , int fee ) : human(name,age) , roll(roll),fees(fees) {}
// };
// int main(){
//     student a1("sanjeev",12,10,2000);
//     a1.work();
    
//     return 0;   //  i am working 
// }



           // function overriding ✅✅✅

    // jasko object create bhako xa tyaskai function lai chalaidinxa yesle


// #include<iostream>
// using namespace std;

// class human{
//     protected:
//     string name;
//     int age;
//     public:
//     human(string name , int age) {
//         this->name = name;
//         this->age = age;
//     }

//     void display(){
//         cout << name << " " << age << " " << endl;
//     }
// };


// class student : public human {

//     int roll;
//     int fees;
//     public:
//     student(string name , int age , int roll , int fees) : human(name,age){
//         this->roll = roll;
//         this->fees = fees;
//     }

//     void display(){
//         cout << name <<" " << age <<" " << roll <<" " << fees << endl;
//     }

// };
// int main(){

//     student a("sanjeev",22,12,10000);
//     a.display();

//     human h("sanjeev",20);
//     h.display();
    
//     return 0;
// }


                                  // multiple inheritance ✅✅✅


// #include<iostream>
// using namespace std;

// class A{
//     public:
//     int x=10;
// };

// class B:public A{};
// class C:public B {};
// class D : public B, public C {};

// int main(){
//     D obj;
//     obj.x;   // error ❌❌
//     return 0;
// }

            // virtual base class ✅✅✅
      
// #include<iostream>
// using namespace std;     
// class A {
// public:
//     int x = 10;
// };

// class B : virtual public A {};
// class C : virtual public A {};

// class D : public B, public C {};

// int main(){
//     D obj;
//   cout <<  obj.x;

//     return 0;
//           }


              // Examples of Multiple inheritance ✅✅

// #include<iostream>
// using namespace std;

// class father{
//     public:
//     void fatherproperty(){
//         cout << " father property " << endl;
//     }
// };

// class mother{
//     public:
//     void motherproperty(){
//         cout << " mother property"<<endl;
//     }
// };

// class child : public father , public mother{
//     public:
//     void childproperty(){
//         cout << " child property " << endl;
//     }
// };
// int main(){
//     child obj;
//     obj.fatherproperty();
//     obj.motherproperty();
//     obj.childproperty();
    
//     return 0;
// }


             // friend function ✅✅

// #include<iostream>
// using namespace std;
// class student{
//     private:
//     int marks;
//     public:
//     student(){
//         marks = 90;
//     }

//     friend void display( student s) ;
// };

// void display( student s) 
// {
//     cout <<  s.marks <<endl;
// }

// int main(){
// student s;
// display(s);
    
    
//     return 0;
// }
   


                     // function overriding ( virtual class ✅✅ )


// #include<iostream>
// using namespace std;

// class animal{
//     public:
//     virtual void sound(){
//         cout << " animal makes a sound " << endl;
//     }
// };

// class dog:public animal{
//     public:
//     void sound () override { 
//         cout << " dog barks " << endl;
//     }
// };
// int main(){

//     dog d;
//     d.sound();    //  dog barks 
    
//     return 0;
// }


            

                           // chapter => polymorphism ✅✅✅ 


    // pointer to object ✅✅

// #include<iostream>
// using namespace std;

// class student{
//     public:
//     void display(){
//         cout << " hello student " ;
//     }
// };

// int main(){
//     student s;
//     student * ptr = &s;
//     ptr->display();      //  hello student
    
//     return 0;
// }


 
      // pointer  to derived class ✅✅


// #include<iostream>
// using namespace std;
// class animal{
//     public:
//     void eat(){
//         cout << "eating" << endl;
//     }
// };

// class dog:public animal{
//     public:
//     void bark(){
//         cout << " barking" << endl;
//     }
// };
// int main(){
//     dog d;
//     dog *ptr = &d;
//     ptr ->bark();   // derived class function ✅✅
//     ptr->eat();    // inherited funcion ✅✅✅  

    
//     return 0;
// }


       // virtual funcion ✅✅


// #include<iostream>
// using namespace std;

// class animal{
//     public:
//      void sound(){
//         cout << " animal sound" <<endl;
//     }
// };

// class dog: public animal {
//     public:
//     void sound ()  {
//         cout <<" dog barks" << endl;
//     }
// };
// int main(){
//     dog d;
//     animal *ptr = &d;
//     ptr->sound();  // dog barks
//     ptr->sound();   //  animal sound   => without virtual function in pointer ✅ 

//     return 0;
// }


          // pure virtual function ✅✅


// #include<iostream>
// using namespace std;

// class animal{
//     public:
//      void sound(){
//         cout << " animal sound" <<endl;
//     }
// };

// class dog: public animal {
//     public:
//     void sound ()  {
//         cout <<" dog barks" << endl;
//     }
// };
// int main(){
//     dog d;
//     animal *ptr = &d;   // animal sound ✅✅  ( method - 1 )
//     // animal *ptr = new dog();   ( method - 2 )

//     ptr->sound();    // animal sound ✅✅
    

//     return 0;
// }


            //  dynamic casting ✅✅ in cpp 
            

// #include<iostream>
// using namespace std;

// class animal{
//     public:
//     virtual void sound(){
//         cout << " animal sound " << endl;
//     }
// };

// class dog:public animal{
//     public:
//     void bark(){
//         cout << " dog barks " << endl;
//     }
// };
// int main(){
//     animal *ptr = new dog();
//     dog *d = dynamic_cast <dog*> (ptr);
//     if ( d != nullptr){
//     d->bark();
//     }
//     delete ptr;
//     return 0;
// }



             // examples of polymorphism ✅✅



// #include<iostream>
// using namespace std;

// class person{
//     protected:
//     string name;
//     public:
//     person ( string name) : name(name){}
//        virtual void display (){
//             cout << name << endl;
//         }

// };

// class student : public person{
//     protected:
//     int rn;
//     public:
//     student ( string name , int resn) : person(name),rn(resn){}
//        void display  ()  override {
//        cout << name <<" " << rn << endl;
//         }
// };

// class Gradstudent : public student{
//     protected:
//     string field;
//     public:
//     Gradstudent ( string name , int resn,string splz) : student(name,resn),field(splz){}
//        void display  ()  override {
//        cout << name <<" " << rn <<" " << field << endl;
//         }
// };

// int main(){

//     person p1("sanjeev");
//     person p2("ram");
//     student s1("sanjeev",2134);

//     person *po = &s1;
//     po->display();
//      //person *p1 = & student s2("ram",2135);   // why error ( this is is a declaration, not an expression.
//                                                                 // The address operator (&) works on objects, not on declarations.)
//      Gradstudent sg("hanuman",1235," one_man_army ");
//      person *pg = &sg;
//      // pg ->display();   // method 1
//      (*pg).display();     // meethod 2

//        // method -2, dynamically  ( but avoid it )

//     //    person *p = new student("hanuman" , 12345) ;
//     //    p -> display();
//     //    delete p;

//        // method -3 ( reference)
//        person &p5 = s1;
//        p5.display();

//      //   A reference is not another object. It is simply another name (alias) for the same object.

//     return 0;
// }


             

               // polymorphism concept examples to cover all the concept ✅✅


// #include<iostream>
// using namespace std;

// class person{
//     protected:
//     string name;
//     public:
//     person ( string name ) : name(name) {}
//     virtual void display(){
//         cout << name << endl;
//     }

// };

// class student: public person{
//     protected:
//     int rsn;
//     public:
//     student( string name , int res) : person(name) , rsn(res) {}
//     void display () override{
//         cout <<  name  <<" " << rsn  << endl;
//     };
// };

// class gradstudent:public student{
//     protected:
//     string field;
//     public:

//     gradstudent( string name , int resn , string splz)  : student(name,resn) , field(splz) { }

//     void display() override {
//         cout << name << " " <<  rsn  << " " << field << endl;
//     };
// };

// int main(){
    
//     person p1("sanjeev");
//     person p2("ram");

//     student s1("hanuman",2134);
 
//          // method -1
//     person *po = &s1;
//     po->display();

//         // method -2

//         gradstudent sg("sanjeev",3458,"warrior");
//         person *pg = &sg;
//         pg->display();


//          // method 3;

//          gradstudent sm("hanuman",7890,"one man army");
//          person *pt = &sm;
//          (*pt).display();


//            // method -4  ( dynamically ✅ )
//        person *ptr = new gradstudent("ram",2145,"sabhya");
//        ptr->display();
//        delete ptr;


//        // method -5  ( references ✅✅ )

//        person &p5 = sm;
//        p5.display();

//     return 0;
// }




                          // chapter 08 template ✅✅✅
// A template is a feature of C++ that allows us to create generic functions 
 // and classes that can operate on different data types without rewriting the code.

         // 1. function template ✅✅✅

         
// #include <iostream>
// using namespace std;

// template <class T>
// T maximum(T a, T b)
// {
//     return (a > b ? a : b);
// }

// int main()
// {
//     cout << maximum (10, 20) << endl;  // int types 
//     cout << maximum(3.4,7.8);          // float types 

//     return 0;
// } 


         // function template -2 ✅✅

// #include<iostream>
// using namespace std;

// template <class T>

// T square( T n){
//     cout << " square is " << n*n << endl;
//     return n*n;
// }

// int main(){
//     float n;
//     cout << " enter the number" << endl;
//     cin >> n;
//      cout << square(n);
// }

           // 2. class template ✅✅

// #include<iostream>
// using namespace std;

// template <class T >

// class calculator{
//     private:
// T a,b;
// public:
// calculator( T x, T y){
// a=x;
// b=y;
// cout << a+b << endl;
// }

// void show(){
//     cout << a*b << endl;

// }


// };

// int main(){
    
//     calculator  <int> c1(10,20);
//     c1.show();
    
//    calculator <float> c2(2.6,8.9);
//    c2.show();

//     return 0;
// }




// Question: Generic Calculator Using Templates

// Design a C++ program using templates to create a generic calculator.

// a) Create a function template maximum() that accepts two values of the same data type and returns the larger value.

// b) Create a function template add() using two template parameters so that it can add values of different data types, such as int and float.

// c) Create a class template Calculator<T> containing two data members of type T. Create member functions to perform addition, subtraction, multiplication, and division.

// d) Create objects of Calculator<int> and Calculator<double> and demonstrate that the same class works with different data types.

// e) Demonstrate explicit template argument specification, such as maximum<double>(10, 20).

// f) Explain the difference between a function template and class template, and explain why class T and typename T can both be used.



              // solution ✅✅✅


//  #include <iostream>
// using namespace std;

// // 1. Function Template
// template <class T>
// T maximum(T a, T b)
// {
//     return (a > b ? a : b);
// }


// // 2. Function Template with two different types
// template <class T, class U>
// void add(T a, U b)
// {
//     cout << "Addition = " << a + b << endl;
// }


// // 3. Class Template
// template <class T>
// class Calculator
// {
// private:
//     T a, b;

// public:

//     Calculator(T x, T y)
//     {
//         a = x;
//         b = y;
//     }

//     void add()
//     {
//         cout << "Addition = " << a + b << endl;
//     }

//     void subtract()
//     {
//         cout << "Subtraction = " << a - b << endl;
//     }

//     void multiply()
//     {
//         cout << "Multiplication = " << a * b << endl;
//     }

//     void divide()
//     {
//         if(b != 0)
//             cout << "Division = " << a / b << endl;
//         else
//             cout << "Cannot divide by zero" << endl;
//     }
// };


// int main()
// {
//     // Function template
//     cout << "Maximum = " << maximum(10, 20) << endl;

//     // Explicit template argument
//     cout << "Maximum = " << maximum<double>(10, 20) << endl;


//     // Function template with two types
//     add(10, 2.5);


//     // Class template with int
//     Calculator<int> c1(20, 5);

//     cout << "\nInteger Calculator:" << endl;
//     c1.add();
//     c1.subtract();
//     c1.multiply();
//     c1.divide();


//     // Class template with double
//     Calculator<double> c2(10.5, 2.5);

//     cout << "\nDouble Calculator:" << endl;
//     c2.add();
//     c2.subtract();
//     c2.multiply();
//     c2.divide();


//     return 0;
// }




               // exception handling in cpp ✅✅✅

// #include<iostream>
// using namespace std;

// int main(){
    
//     int a=10;
//     int b=0;

//     try {
//     if ( b==0){
//         throw "division by zero";
//         cout << a/b;
//     }
// }

// catch(const char *msg)
// {
//     cout << "exception: " <<  msg << endl;  // exception: division by zero
// }
//     return 0;
// }

          // exception handling using function ✅✅✅

// #include<iostream>
// using namespace std;
// void test(){
//     int a=10;
//     int b=0;
//     if ( b== 0 )
//     {
//     throw " zero division error ";
//     }
// }
// int main(){
    
//     try{
//         test();
//     }
//     catch ( const char *msg){
//         cout<< " exception: " << msg << endl;
//     }
//     return 0;
// }


                    // division by zero exception in class ✅✅

// #include<iostream>
// using namespace std;
// class division{
//     private:
//     int a=10;
//     int b=7;
//     public:
//     void test(){
//         if(b==0){
//             throw "divison by zero ";
//         }
//  else{
//         cout << a/b << endl;
//     }
// }
// };
// int main(){
//     division d;
//     try{
//     d.test();
//     }

//     catch ( const char*msg)
//     {
//         cout<< " Exception: " << msg << endl;
//     }

//     return 0;
// }



                   // invalid array index in exception handling ✅✅

//    #include<iostream>
//    using namespace std;
//    int main(){
    
//     int arr[5]={1,2,3,4,5};
//     int index;
//     cout << " enter the index";
//     cin >> index;

//     try{
//      if ( index >=0 && index <=4){
//         cout << arr[index];
//      }
//      else{
//         throw"index is invalid";
//      }
//     }

//     catch( const char *msg){
//         cout <<  "Exception => " <<msg << endl;
//     }

//     return 0;
//    }


            // Rethrowing an exception ✅✅✅
    
// Rethrowing is the process of passing an already caught 
// exception to another exception handler.
//  It is performed using throw; inside a catch block.

// #include <iostream>
// using namespace std;

// class rethrow
// {
// private:
//     int x = 10;

// public:
//     void test()
//     {
//         throw x;
//     }
// };

// int main()
// {
//     rethrow r1;

//     try
//     {
//         try
//         {
//             r1.test();
//         }

//         catch(const int msg)
//         {
//             cout << "First catch: " << msg << endl;
//             throw;       // rethrow
//         }
//     }

//     catch(const int msg2)
//     {
//         cout << "Rethrow caught: " << msg2 << endl;
//     }

//     return 0;
// }



              // bank account exception ✅✅✅

// #include <iostream>
// using namespace std;

// class Bank
// {
// private:
//     double balance;

// public:

//     Bank(double b)
//     {
//         if(b < 0)
//         {
//             throw b;
//         }

//         balance = b;
//     }

//     void withdraw(double amount)
//     {
//         if(amount > balance)
//         {
//             throw "Insufficient balance";
//         }

//         if(amount < 0)
//         {
//             throw "Invalid withdrawal amount";
//         }

//         balance = balance - amount;

//         cout << "Withdrawal successful" << endl;
//         cout << "Remaining balance = " << balance << endl;
//     }

//     void display()
//     {
//         cout << "Balance = " << balance << endl;
//     }
// };

// int main()
// {
//     try
//     {
//         Bank b1(10000);

//         b1.display();

//         b1.withdraw(12000);
//     }

//     catch(double x)
//     {
//         cout << "Exception: Negative balance = " << x << endl;
//     }

//     catch(const char* msg)
//     {
//         cout << "Exception: " << msg << endl;
//     }

//     return 0;
// }


       // note => ✅✅✅✅

   // catch(...) = "I don't care what the exception is; just catch it."



               //  ⭐ Catch-All Handler in C++

   // A catch-all handler is a catch block written as:
   // catch(...)
    //  It is used to catch an exception of any data type when there is no specific catch block for that type.


                  // Example  ✅✅

// #include <iostream>
// using namespace std;

// int main()
// {
//     try
//     {
//         throw 10;
//     }

//     catch(...)
//     {
//         cout << "Exception caught";
//     }

//     return 0;
// }


            // ⭐ ONE MASTER EXAM QUESTION — Exception Handling

// Design a C++ program for a Bank Account using exception handling.

// Create a BankAccount class with:

// A constructor that initializes the account balance. If the initial balance is negative, throw an exception.
// A withdraw() member function. If the withdrawal amount is:
// negative → throw "Invalid withdrawal amount"
// greater than the balance → throw "Insufficient balance"
// A function divide() that performs balance / amount. If amount is zero, throw a "Division by zero" exception.
// In main(), use a try block to create the object and perform the operations.
// Use multiple catch blocks to handle different exception types.
// Use a catch-all handler catch(...) for any unexpected exception.
// Demonstrate rethrowing of an exception using throw;.

// Write the program and explain the flow of exception handling.



            // solution ✅✅✅

// #include <iostream>
// using namespace std;

// class BankAccount
// {
// private:
//     double balance;

// public:

//     // Constructor
//     BankAccount(double b)
//     {
//         if(b < 0)
//         {
//             throw b;       // throw double value
//         }

//         balance = b;
//     }

//     // Withdraw function
//     void withdraw(double amount)
//     {
//         if(amount < 0)
//         {
//             throw "Invalid withdrawal amount";
//         }

//         if(amount > balance)
//         {
//             throw "Insufficient balance";
//         }

//         balance = balance - amount;

//         cout << "Withdrawal successful" << endl;
//         cout << "Remaining balance = " << balance << endl;
//     }

//     // Division function
//     void divide(double amount)
//     {
//         if(amount == 0)
//         {
//             throw "Division by zero";
//         }

//         cout << "Division result = " << balance / amount << endl;
//     }
// };

// int main()
// {
//     try
//     {
//         BankAccount b1(10000);

//         b1.withdraw(2000);

//         b1.divide(0);
//     }

//     catch(double x)
//     {
//         cout << "Exception: Negative balance = " << x << endl;
//     }

//     catch(const char* msg)
//     {
//         cout << "Exception: " << msg << endl;
//     }

//     catch(...)
//     {
//         cout << "Unknown exception occurred" << endl;
//     }

//     return 0;
// }




            