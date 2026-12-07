// #include<iostream>
// #include <cmath>
// using namespace std;

// class point
// {

// double x,y;   // private by default
// public:
// void setCoordinates(double x , double y);
// double distanceFrom( const point & anotherPoint);

// };

// void point::setCoordinates ( double x, double y)
// {

//     this -> x=x;
//     this -> y=y;

// }

// double point::distanceFrom ( const point & anotherpoint)  // const => compiler has promised me not to change the anotherpoint value
//                                                           // point => it is the data type (class name ) for another point ( pass by reference)
//                                                           // we could have done like this as well but it does unnecessary copy of object ( point anotherpoint)
// {

// double sq_xdiff = pow(anotherpoint.x - this -> x, 2);
// double sq_ydiff = pow(anotherpoint.y - this -> y, 2);

// return sqrt(sq_xdiff + sq_ydiff);

// }

// int main(){
//     point p1;
//     p1.setCoordinates(2,5);
//     point p2;
//     p2.setCoordinates(5,9);

//     cout << " distance is => " << p1.distanceFrom(p2) << endl;

//     return 0;
// }

// same question again ✅✅
// #include<iostream>
// #include "cmath"           // no space
// using namespace std;
// class point
// {
//     private:
//     double x,y;
//     public:
//     void setCoordinates ( double x, double y)
//     {

//      this -> x = x;
//      this -> y=y;

//     }

//     double distanceFrom ( const point &anotherPoint);

// };

// double point :: distanceFrom ( const point &anotherPoint)
//     {
//         double sq_x_diff =pow ( this -> x - anotherPoint.x,2);
//         double sq_y_diff = pow(this -> y - anotherPoint.y, 2 );

//         return sqrt(sq_x_diff + sq_y_diff);
//     }
// int main(){

// point p1;
// p1.setCoordinates(2,5);
// point p2;
// p2.setCoordinates ( 5,9);
// cout << " distance is => " << p1.distanceFrom(p2) << endl;

//     return 0;
// }

// using constructor and destructor ✅✅
// #include<iostream>
// #include "cmath"           // no space
// using namespace std;
// class point
// {
//     private:
//     double x,y;
//     public:
//     point  ( double x, double y)
//     {

//      this -> x = x;
//      this -> y=y;

//     }

//     double distanceFrom ( const point &anotherPoint)
//     {
//         double sq_x_diff =pow ( this -> x - anotherPoint.x,2);
//         double sq_y_diff = pow(this -> y - anotherPoint.y, 2 );

//         return sqrt(sq_x_diff + sq_y_diff);
//     }
// };

// int main(){

// point p1(2,5);
// point p2( 5,9);
// cout << " distance is => " << p1.distanceFrom(p2) << endl;

//     return 0;
// }

// uml class diagram 🔥🔥

// +----------------------------------+
// |            Student               |
// +----------------------------------+
// | - name : string                  |
// | - issuedBooks : long[100]        |
// | - totalBooks : int               |
// +----------------------------------+
// | + setName(string) : void         |
// | + getName() : string             |
// | + issueBook(long) : void         |
// | + getIssuedBooks() : void        |
// +----------------------------------+

// #include <iostream>
// using namespace std;

// class student
// {

// private:
//     string name;
//     long book[50];
//     int totalBooks;

// public:
//     string getName();
//     void setName(string);
//     void issueBook(long id);
//     void getIssuedBooks();
//     student()
//     {
//         totalBooks = 0;
//     }
// };

// void student::setName(string n) // sets name of the student
// {
//     this->name = n;
// }

// string student::getName() // return name
// {

//     return name;
// }

// void student::issueBook(long id)
// {

//     book[totalBooks] = id;
//     totalBooks++;
// }
// void student::getIssuedBooks()
// {
//     cout << " issued books are : " << endl;

//     for (int i = 0; i < totalBooks; i++)
//     {

//         cout << book[i] << " ";
//     }
// }

// int main()
// {

//     student s1;
//     s1.setName("sanjeev");
//     s1.getName();

//     s1.issueBook(101);
//     s1.issueBook(102);
//     s1.getIssuedBooks();

//     return 0;
// }

// rectangle preimeter 🔥🔥

// +-------------------+
// |       Point       |
// +-------------------+
// | - x : double      |
// | - y : double      |
// +-------------------+
// | + getX()          |
// | + getY()          |
// +-------------------+

//         used by

// +-----------------------------+
// |          Rectangle          |
// +-----------------------------+
// | - p1 : Point                |
// | - p2 : Point                |
// +-----------------------------+
// | + setPoints()               |
// | + getDimensions()           |
// | + perimeter()               |
// +-----------------------------+

// #include<iostream>
// #include<cmath>

// using namespace std;

// class Point
// {
// private:
//     double x,y;

// public:
//     Point(double x=0,double y=0)
//     {
//         this->x=x;
//         this->y=y;
//     }

//     double getX() const
//     {
//         return x;
//     }

//     double getY() const
//     {
//         return y;
//     }
// };

// class Rectangle
// {
// private:
//     Point p1;
//     Point p2;

// public:

//     void setPoints
//     (
//         const Point &point1,
//         const Point &point2
//     );

//     void getDimensions
//     (
//         double &length,
//         double &width
//     );

//     double perimeter();
// };

// void Rectangle::setPoints
// (
//     const Point &point1,
//     const Point &point2
// )
// {
//     p1 = point1;
//     p2 = point2;
// }

// void Rectangle::getDimensions
// (
//     double &length,
//     double &width
// )
// {
//     length = fabs(p2.getX() - p1.getX());

//     width = fabs(p2.getY() - p1.getY());
// }

// double Rectangle::perimeter()
// {
//     double length,width;

//     getDimensions(length,width);

//     return 2*(length+width);
// }

// int main()
// {
//     Point topLeft(2,8);

//     Point bottomRight(7,3);

//     Rectangle rect;

//     rect.setPoints
//     (
//         topLeft,
//         bottomRight
//     );

//     double length,width;

//     rect.getDimensions(length,width);

//     cout<<"Length = "
//         <<length<<endl;

//     cout<<"Width = "
//         <<width<<endl;

//     cout<<"Perimeter = "
//         <<rect.perimeter()
//         <<endl;

//     return 0;
// }



                               //  bank system 🔥🔥  ( my code ✅ )
// #include<iostream>
// using namespace std;

// class bank
// {
// private:
// double balance;
// int accNum;
// public:
// bank(int accNum, double balance)
// {

//     if ( balance >= 0 ) {
// this ->accNum = accNum;
// this -> balance=balance;
//     }
//     else{
//         balance = 0;
//         this->balance=balance;
//         cout << " invalid balance" << endl;
//         this ->accNum = accNum;
//     }

// }

// void Add(float amount)
// {
//     double net= this->balance + amount;
//     cout << " net balance is => " << net << endl;
//     this->balance = net;
// }


// void withdraw(float amount)
// {

//     if ( amount > balance)
//     {
//         cout << " not withdrawn " << endl;
//     }

//     else { 
//     double net= this->balance - amount;
//     cout << " net balance is => " << net << endl;
//     this->balance = net;
// }

// }

// void show ()
// {
//     cout << " current balance is => " << balance <<endl;
// }


// };



// int main(){

//     bank u1(101,575.5);
//     u1.Add(500);
//     u1.withdraw(200.5);
//     u1.show();

//     return 0;
// }




                    // 10/10 Bank Class Program  (chatgpt code ✅✅ )  
                    

// #include<iostream>
// using namespace std;

// class Bank
// {
// private:
//     int accNum;
//     double balance;

// public:

//     // Constructor
//     Bank(int accNum, double balance)
//     {
//         this->accNum = accNum;

//         if(balance >= 0)
//         {
//             this->balance = balance;
//         }
//         else
//         {
//             this->balance = 0;
//             cout << "Invalid initial balance. Balance set to 0." << endl;
//         }
//     }

//     // Deposit Function
//     void deposit(double amount)
//     {
//         if(amount <= 0)
//         {
//             cout << "Invalid deposit amount." << endl;
//             return;
//         }

//         balance += amount;

//         cout << "Rs. " << amount
//              << " deposited successfully." << endl;
//     }

//     // Withdraw Function
//     void withdraw(double amount)
//     {
//         if(amount <= 0)
//         {
//             cout << "Invalid withdrawal amount." << endl;
//             return;
//         }

//         if(amount > balance)
//         {
//             cout << "Insufficient balance." << endl;
//             return;
//         }

//         balance -= amount;

//         cout << "Rs. " << amount
//              << " withdrawn successfully." << endl;
//     }

//     // Display Function
//     void display() const
//     {
//         cout << "\n----- Account Details -----" << endl;
//         cout << "Account Number : " << accNum << endl;
//         cout << "Current Balance: Rs. "
//              << balance << endl;
//     }
// };

// int main()
// {
//     Bank u1(101, 575.5);

//     u1.deposit(500);

//     u1.withdraw(200.5);

//     u1.display();

//     return 0;
// }




               // output 🔥🔥🔥
// Rs. 500 deposited successfully.
// Rs. 200.5 withdrawn successfully.

// ----- Account Details -----
// Account Number : 101
// Current Balance: Rs. 875