                 // class and object ✅✅✅
// A class is a blueprint/design
// An object is the real thing created from that blueprint

// class => userdefined datatypes 
// object => variable


// #include<iostream>
// using namespace std;

// class student{
//     char name[20];
//     int roll;
//     float marks;
// };

// int main(){
//     student obj1,obj2;
//     return 0;
// }

                  // Acess Modifier 🧠🧠
    // Types of access modifier:
// 1. private => by default, all members of class is private.
             // => it cannot be accessed outside of class.     
           // => accessible only by the members of class which is inside the class.
          // => friend function are allowed to access the private members.


// 2. public   => to access public members, we use (.) operator.
// 3. protected => 

  // syntax 🦋🦋
            // class className{
            //     private: 
            //     // private members

            //     public:
            //     // public members

            //     protected:
            //     // protected members

            // };


// // class_object.cpp 😍
// #include <iostream>
// #include <cmath>

// class point
// {
// private:
//     double x, y;

// public:
//     void setCordinates(double x, double y);
//     double distancefrom(const point &anotherpoint) const;
// };

// void point::setCordinates(double x, double y)
// {
//     this->x = x;
//     this->y = y;
// }

// double point::distancefrom(const point &anotherpoint) const
// {
//     double sq_xdiff = pow(anotherpoint.x - this->x, 2);
//     double sq_ydiff = pow(anotherpoint.y - this->y, 2);

//     return sqrt(sq_xdiff + sq_ydiff);
// }

// int main()
// {
//     point p1;
//     p1.setCordinates(10, 20);
//     point p2;
//     p2.setCordinates(0, 10);

//     std::cout << "distance => " << p1.distancefrom(p2) << std::endl;

//     return 0;
// }




// // point.h 😍
// // This file contains the class declaration.👌
// #pragma once
// class point
// {
// private:
//     double x, y;

// public:
//     void setCordinates(double x, double y);
//     double distancefrom(const point &anotherpoint) const;
// };




// // point.cpp😍
// // This file contains the function definitions.
// #include "point.h"
// #include<cmath>

// void point::setCordinates(double x, double y)
// {
//     this->x = x;
//     this->y = y;
// }

// double point::distancefrom(const point &anotherpoint) const
// {
//     double sq_xdiff = pow(anotherpoint.x - this->x, 2);
//     double sq_ydiff = pow(anotherpoint.y - this->y, 2);

//     return sqrt(sq_xdiff + sq_ydiff);
// }



// // pointmain.cpp😍
// // This file contains the main program.
// #include <iostream>
// #include <cmath>
// #include "point.h"
// int main()
// {
//     point p1;
//     p1.setCordinates(10, 20);
//     point p2;
//     p2.setCordinates(0, 10);

//     std::cout << "distance => " << p1.distancefrom(p2) << std::endl;

//     return 0;
// }