// lab 5

// #include<iostream>
// using namespace std;

// // Point Class
// class Point
// {
// private:
//     int x, y;

// public:
//     Point(int x = 0, int y = 0)
//     {
//         this->x = x;
//         this->y = y;
//     }

// };

// class polygon
// {
// protected:
// int numberOfSides , point;
// public:

// void display ()
// {


// }


// void move ()
// {
    
// }


// };

// class tringle : public polygon
// {

//     int base, height;
//     public :
//     float area ( int base , int height)
//     {
//     int area = 1/2 *  ( base * height );
//     return area;
//     }

// };

// class rectangle : public polygon
// {

//     int length , width;
//     public :
//     float area ( int length , int width)
//     {
//     int area =  (length  * width );
//     return area;
//     }
    
// };

// int main(){
    
//     return 0;
// }





                 // gpt answers 

// #include <iostream>
// using namespace std;

// // Point Class
// class Point
// {
// private:
//     int x, y;

// public:
//     Point(int x = 0, int y = 0)
//     {
//         this->x = x;
//         this->y = y;
//     }

//     void move(int dx, int dy)
//     {
//         x += dx;
//         y += dy;
//     }

//     void display() const
//     {
//         cout << "(" << x << "," << y << ")";
//     }
// };

// // Base Class
// class Polygon
// {
// protected:
//     int numberOfSides;
//     Point centroid;

// public:
//     Polygon(int sides = 0, int x = 0, int y = 0)
//         : numberOfSides(sides), centroid(x, y)
//     {
//     }

//     virtual void display() const
//     {
//         cout << "Number of Sides : " << numberOfSides << endl;

//         cout << "Centroid : ";
//         centroid.display();
//         cout << endl;
//     }

//     void move(int dx, int dy)
//     {
//         centroid.move(dx, dy);
//     }----
// };

// // Derived Class Triangle
// class Triangle : public Polygon
// {
// private:
//     double base, height;

// public:
//     Triangle(double b, double h, int x, int y)
//         : Polygon(3, x, y)
//     {
//         base = b;
//         height = h;
//     }

//     double area() const
//     {
//         return 0.5 * base * height;
//     }

//     void display() const override
//     {
//         Polygon::display();

//         cout << "Base : " << base << endl;
//         cout << "Height : " << height << endl;
//         cout << "Area : " << area() << endl;
//     }
// };

// // Derived Class Rectangle
// class Rectangle : public Polygon
// {
// private:
//     double length, breadth;

// public:
//     Rectangle(double l, double b, int x, int y)
//         : Polygon(4, x, y)
//     {
//         length = l;
//         breadth = b;
//     }

//     double area() const
//     {
//         return length * breadth;
//     }

//     void display() const override
//     {
//         Polygon::display();

//         cout << "Length : " << length << endl;
//         cout << "Breadth : " << breadth << endl;
//         cout << "Area : " << area() << endl;
//     }
// };

// int main()
// {
//     Triangle t(10, 5, 2, 3);

//     Rectangle r(8, 4, 5, 6);

//     cout << "Triangle\n";
//     t.display();

//     cout << "\nAfter Moving Triangle\n";
//     t.move(3, 2);
//     t.display();

//     cout << "\nRectangle\n";
//     r.display();

//     return 0;
// }