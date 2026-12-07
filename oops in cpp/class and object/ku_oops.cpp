// 5th May 2026 👌👌

// #include <iostream>
// class StaticDemo {
// public:
// static int var;
// };
// int StaticDemo::var = 0; // Initialization
// int main() {
// std::cout << "Static member data = " << StaticDemo::var++ << std::endl; // 0
// StaticDemo::var = 10;
// std::cout << "Static member data = " << StaticDemo::var << std::endl;
// return 0;
// }

//                                                   ConstructOR Overloading 😊

// #include <iostream>
// using namespace std;

// class point
// {
// private:
//     double x, y, z;

// public:
//     point()
//     {
//         cout << " default constructor called " << endl;
//     }

//     point(int x, int y)
//     {
//         this->x = x;            // object's x = parameter x
//         this->y = y;
//         cout << " parameterized consrtuctor (int) called " << endl;
//     }

//     point(double x, double y = 0) :

//                                     x(x), y(y)
//     {
//         cout << " parameterized constructor ( double ) called ";
//     }

//     point(const point &other) : x(other.x), y(other.y)
//     {
//         cout << " copy constructor  called ";
//     }

//     void print()
//     {
//         cout << " X =" << x << " Y = " << y << endl;
//     }
// };

// int main()
// {
//     point p4;
//     p4.print();

//     point p5(10);
//     p5.print();

//     point p6(30, 40);
//     p6.print();

//     point p1(p5);
//     p1.print();

//     point p2 = point(5, 6);
//     p2.print();

//     return 0;
// }

//                                          Lab 3 Exercise 😒😒

// #include <iostream>
// using namespace std;
// class vector
// {
//     int x,y,z;
//     public:
//     vector( int x, int y , int z){
//         this-> x=x;
//         this-> y=y;
//         this -> =z;
//     }

//     vector( vector &other)
//     {
//         this-> x= other.x;
//         this -> y = other.y;
//         this -> z= other.z ;
//     }

//     void add(){

//     }

// };

// int main(){

//   vector v1(5,2,9);
//   vector v2( 7,-1,3);
//   vector v3 = v1.add(v2);
//   v3.print();

// return 0;
// }

//                                            one  way 😍😍

// #include <iostream>
// using namespace std;

// class Vector {
// private:
//     int x, y, z;

// public:

//     // Default constructor
//     Vector() {
//         x = y = z = 0;
//     }

//     // Parameterized constructor
//     Vector(int a, int b, int c) {
//         x = a;
//         y = b;
//         z = c;
//     }

//     // Copy constructor
//     Vector(const Vector &v) {
//         x = v.x;
//         y = v.y;
//         z = v.z;
//     }

//     // Function to add vectors
//     Vector add(Vector v) {
//         Vector temp;

//         temp.x = x + v.x;
//         temp.y = y + v.y;
//         temp.z = z + v.z;

//         return temp;
//     }

//     // Display function
//     void display() {
//         cout << "(" << x << ", " << y << ", " << z << ")" << endl;
//     }

//     // Destructor
//     ~Vector() {
//         cout << "Destructor called" << endl;
//     }
// };

// int main() {

//     Vector v1(1, 2, 3);
//     Vector v2(4, 5, 6);

//     Vector v3;

//     v3 = v1.add(v2);

//     cout << "Resultant Vector: ";
//     v3.display();

//     return 0;
// }

//                                           another way 😍😍

// #include <iostream>
// using namespace std;

// class Vector
// {
// private:
//     int x, y, z;

// public:
//     // Default constructor
//     Vector()
//     {
//         x = y = z = 0;
//     }

//     // Parameterized constructor
//     Vector(int a, int b, int c)
//     {
//         x = a;
//         y = b;
//         z = c;
//     }

//     // Copy constructor
//     Vector(const Vector &v)
//     {
//         x = v.x;
//         y = v.y;
//         z = v.z;
//     }

//     // Function to add vectors
//     Vector operator+(Vector v)
//     { // include operator{(SIGN) => + }
//         Vector temp;

//         temp.x = x + v.x;
//         temp.y = y + v.y;
//         temp.z = z + v.z;

//         return temp;
//     }

//     // Display function
//     void display()
//     {
//         cout << "(" << x << ", " << y << ", " << z << ")" << endl;
//     }

//     // Destructor
//     ~Vector()
//     {
//         cout << "Destructor called" << endl;
//     }
// };

// int main()
// {

//     Vector v1(1, 2, 3);
//     Vector v2(4, 5, 6);

//     Vector v3;

//     v3 = v1 + v2; // write same SIGN ( + ) here

//     cout << "Resultant Vector: ";
//     v3.display();

//     return 0;
// }