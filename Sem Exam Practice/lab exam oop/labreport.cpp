// Question 1: Implement a class called Student with the following members:

// Data members: 
// Name of the student
// Array of the ID of the books the student has borrowed

// Member functions:
// getName() returns the name of the student
// setName(string) sets the name of the student
// issueBook(long) adds the ID of the book borrowed by the student to the array of borrowed books’ ID
// getIssuedBooks() returns the IDs of the borrowed books


// #include <iostream>
// using namespace std;

// class Student
// {
// private:
//     string name;
//     long issuedBooks[100];   // Array to store book IDs
//     int count;               // Number of books issued

// public:
//     // Constructor
//     Student()
//     {
//         count = 0;
//     }

//     // Set student name
//     void setName(string n)
//     {
//         name = n;
//     }

//     // Get student name
//     string getName()
//     {
//         return name;
//     }

//     // Issue a book
//     void issueBook(long id)
//     {
//         if (count < 100)
//         {
//             issuedBooks[count] = id;
//             count++;
//         }
//         else
//         {
//             cout << "Book limit reached!" << endl;
//         }
//     }

//     // Display issued book IDs
//     void getIssuedBooks()
//     {
//         if (count == 0)
//         {
//             cout << "No books issued." << endl;
//             return;
//         }

//         cout << "Issued Book IDs: ";
//         for (int i = 0; i < count; i++)
//         {
//             cout << issuedBooks[i] << " ";
//         }
//         cout << endl;
//     }
// };

// int main()
// {
//     Student s;

//     s.setName("Sanjeev");

//     cout << "Student Name: " << s.getName() << endl;

//     s.issueBook(101);
//     s.issueBook(205);
//     s.issueBook(309);

//     s.getIssuedBooks();

//     return 0;
// }



// Question 2: A rectangle can be defined by two points (top-left and bottom-right or top-right and bottom-left). Implement a class called Rectangle using the Point class we saw during the lecture. The Rectangle class must have the following methods:

// void setPoints(const Point &, const Point &) 
// void getDimensions(double &, double &)
// double perimeter()
// Write the main() function to check if your implementation works correctly.


// #include<iostream>
// using namespace std;

// class vector
// {
//     private:
//    int x,y,z;

//     public:
//     vector( int x=0,int y=0,int z=0)
//     {

//     this->x=x;
//     this->y=y;
//     this->z=z;

//     }

//     vector  operator - ()
//     {
//         // return ( -this->x,-this->y, -this->z );  // wrong approach

//                // method -1
//         //return vector ( - this->x,- this->y,- this->z );

//         // method 2
//        this ->x = - this -> x;
//        this -> y = - this -> y ;
//        this -> z = - this -> z;

//        return *this;


//     }

//     void display()
//     {
//         cout << " ( " << x << " , " << y << " , " << z << " ) " ;

//     }  

// };


// int main(){

//     vector a(2,-5,6);
//     cout << " original vector is ";
//     a.display();

//     cout << " negative vector is ";
//    vector b= -a ;
//    b.display ();

//     return 0;
// }





// #include<iostream>
// using namespace std;

// class vector
// {
//     private:
//    int x,y,z;

//     public:
//     vector( int x=0,int y=0,int z=0)
//     {

//     this->x=x;
//     this->y=y;
//     this->z=z;

//     }

//     vector  operator + (const vector  & c)
//     {
//        vector temp;
//      temp.x = x + c.x;
//      temp.y = y + c.y;
//      temp.z = z + c.z;

//        return temp;
//     }

//     friend istream & operator <<  ( istream & in , vector & v );   // do not forget & after return type
//     friend ostream & operator >> ( ostream & out , const vector & v );



//     void display()
//     {
//         cout << " ( " << x << " , " << y << " , " << z << " ) " ;

//     }  

// };

// istream & operator <<  ( istream & in , vector & v )
// {
//     cout << " enter vector element " << endl;
//     in >> v.x >> v.y >> v.z;
//     return in;
// }

// ostream & operator >>  ( ostream & out  ,const  vector & v )
// {
  
//     out <<  v.x <<  v.y <<  v.z;
//     return out;
// }



// int main(){

//     vector a(2,-5,6);
//     cout << " original vector is ";
//     a.display();

//      vector b(2,-5,6);
//     cout << " original vector is ";
//     b.display();


//     cout << " addition vector is ";
//    vector c= a+b ;
//    c.display ();

//     return 0;
// }



// Question 2: A rectangle can be defined by two points (top-left and bottom-right or top-right and bottom-left). Implement a class called Rectangle using the Point class we saw during the lecture. 
//The Rectangle class must have the following methods:

// void setPoints(const Point &, const Point &) 
// void getDimensions(double &, double &)
// double perimeter()
// Write the main() function to check if your implementation works correctly.




// #include<iostream>
// #include <cmath>
// using namespace std;

// class point
// {
// private:
// double x, y;

// public:
// point (double x=0.0,double y=0.0)
// {
//     this -> x = x;
//     this -> y = y;
// }

// float getX()
// {
//     return this -> x;
// }

// float getY()
// {
//     return this -> y;
// }

// };

// class rectangle
// {

//     private:
//     point p1;
//     point p2;

//     public:
//    void setPoints(const point &p3, const point &p4)
//    {

//     p1 = p3;
//     p2 = p4;
//    }

//    void getDimensions(double &length, double & breadth)
//    {
//     length = fabs( p1.getX() - p2.getX() );
//     breadth = fabs( p1.getY() - p2.getY());
    
//    }

//    double perimeter()
//    {

//     double length , breadth;

//     getDimensions(length , breadth );
//     return 2 *(length + breadth ) ;

//    }

// };

// int main(){

//     point topleft (2.0,8.0);
//     point bottomright(7.0,3.0);

//     rectangle r1;
//     r1.setPoints(topleft , bottomright);

//     double length,breadth;
//     r1.getDimensions(length,breadth);

//    cout << r1.perimeter();

//     return 0;
// }



                       // very important and complex as well 🔥🔥🔥

// Create a class called Polygon with two data members: numberOfSides, and centroid(a Point object, you may use the Point class from previous lectures) 
//and two member functions: display() that displays the values of member variables, 
//and move() that translates the Polygon object to a new location.
// Create two other classes Triangle and Rectangle inheriting from Polygon class. 
//Add relevant data members and member functions in these classes.


// #include <iostream>
// using namespace std;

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

//     int getX()
//     {
//         return x;
//     }

//     int getY()
//     {
//         return y;
//     }

//     void setPoint(int x, int y)
//     {
//         this->x = x;
//         this->y = y;
//     }

//     void display()
//     {
//         cout << "(" << x << "," << y << ")";
//     }
// };

// class Polygon
// {
// protected:
//     int numberOfSides;
//     Point centroid;

// public:
//     Polygon(int sides = 0, Point c = Point())
//     {
//         numberOfSides = sides;
//         centroid = c;
//     }

//     virtual void display()
//     {
//         cout << "Number of Sides : " << numberOfSides << endl;
//         cout << "Centroid : ";
//         centroid.display();
//         cout << endl;
//     }

//     void move(int delX, int delY)
//     {
//         centroid.setPoint(
//             centroid.getX() + delX,
//             centroid.getY() + delY
//         );
//     }
// };

// class Triangle : public Polygon
// {
// private:
//     double base, height;

// public:
//     Triangle(Point c, double b, double h)
//         : Polygon(3, c)
//     {
//         base = b;
//         height = h;
//     }

//     double area()
//     {
//         return 0.5 * base * height;
//     }

//     void display() override
//     {
//         Polygon::display();
//         cout << "Base : " << base << endl;
//         cout << "Height : " << height << endl;
//         cout << "Area : " << area() << endl;
//     }
// };

// class Rectangle : public Polygon
// {
// private:
//     double length, breadth;

// public:
//     Rectangle(Point c, double l, double b)
//         : Polygon(4, c)
//     {
//         length = l;
//         breadth = b;
//     }

//     double area()
//     {
//         return length * breadth;
//     }

//     void display() override
//     {
//         Polygon::display();
//         cout << "Length : " << length << endl;
//         cout << "Breadth : " << breadth << endl;
//         cout << "Area : " << area() << endl;
//     }
// };

// int main()
// {
//     Point p1(2, 5);

//     Triangle t(p1, 10, 8);
//     Rectangle r(p1, 12, 6);

//     cout << "Triangle Details\n";
//     t.display();

//     cout << "\nAfter Moving Triangle by (3,2)\n";
//     t.move(3, 2);
//     t.display();

//     cout << "\nRectangle Details\n";
//     r.display();

//     cout << "\nAfter Moving Rectangle by (-2,4)\n";
//     r.move(-2, 4);
//     r.display();

//     return 0;
// }



// We need to implement a First-In-First-Out (FIFO) list, called Queue, with four functions: 

// insert (adding an element), 
// remove (removing the first inserted element),
// front (peeking the first inserted element without removing it) 
// and rear (peeking the last inserted element without removing it).

// Like Stack, it can be implemented by storing the data contiguously or non-contiguously.
// Create an interface class IQueue with the functionalities mentioned above.
// Create a class ArrayQueue that inherits IQueue and stores the data elements in an array.
// The insert() method must throw an exception if the queue is full. Similarly, remove(), front() and rear() must throw an exception if the queue empty.


// #include<iostream>
// using namespace std;

// class Iqueue
// {
// public:
//     virtual void insert(int el) = 0;
//     virtual void remove() = 0;
//     virtual void front() = 0;
//     virtual void rear() = 0;

//     virtual ~Iqueue() {}
// };

// class Array : public Iqueue
// {
// private:
//     int arr[5];
//     int frontIndex;
//     int rearIndex;

// public:
//     Array()
//     {
//         frontIndex = -1;
//         rearIndex = -1;
//     }

//     void insert(int el) override
//     {
//         if (rearIndex == 4)
//         {
//             throw "Overflow Condition";
//         }

//         if (frontIndex == -1)
//         {
//             frontIndex = 0;
//         }

//         rearIndex++;
//         arr[rearIndex] = el;
//     }

//     void remove() override
//     {
//         if (frontIndex == -1 || frontIndex > rearIndex)
//         {
//             throw "Underflow Condition";
//         }

//         cout << "Removed: " << arr[frontIndex] << endl;
//         frontIndex++;

//         if (frontIndex > rearIndex)
//         {
//             frontIndex = -1;
//             rearIndex = -1;
//         }
//     }

//     void front() override
//     {
//         if (frontIndex == -1)
//         {
//             throw "Queue is Empty";
//         }

//         cout << "Front = " << arr[frontIndex] << endl;
//     }

//     void rear() override
//     {
//         if (rearIndex == -1)
//         {
//             throw "Queue is Empty";
//         }

//         cout << "Rear = " << arr[rearIndex] << endl;
//     }
// };

// int main()
// {
//     Array q;

//     try
//     {
//         q.insert(10);
//         q.insert(11);
//         q.insert(12);
//         q.insert(13);
//         q.insert(14);

//         // q.insert(15); // Overflow

//         q.front();
//         q.rear();

//         q.remove();
//         q.remove();

//         q.front();
//         q.rear();
//     }
//     catch (const char *msg)
//     {
//         cout << msg << endl;
//     }

//     return 0;
// }


            // bubble sort using template 

// #include <iostream>
// using namespace std;

// // Function Template
// template <class T>
// void bubbleSort(T arr[], int n)
// {
//     for(int i = 0; i < n - 1; i++)
//     {
//         for(int j = 0; j < n - i - 1; j++)
//         {
//             if(arr[j] > arr[j + 1])
//             {
//                 T temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
// }

// // Function Template
// template <class T>
// void display(T arr[], int n)
// {
//     for(int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
// }

// int main()
// {
//     int a[] = {5,2,8,1,4};
//     int n = 5;

//     bubbleSort(a,n);

//     cout<<"Sorted Integers: ";
//     display(a,n);

//     float b[] = {2.5,4.6,1.2,3.8};
//     int m = 4;

//     bubbleSort(b,m);

//     cout<<"Sorted Floats: ";
//     display(b,m);

//     return 0;
// }


               // 

               #include <iostream>
using namespace std;

// Interface Template
template <class T>
class IQueue
{
public:
    virtual void insert(T el) = 0;
    virtual void remove() = 0;
    virtual void front() = 0;
    virtual void rear() = 0;

    virtual ~IQueue() {}
};

// Queue Template
template <class T>
class ArrayQueue : public IQueue<T>
{
private:
    T arr[5];
    int frontIndex;
    int rearIndex;

public:
    ArrayQueue()
    {
        frontIndex = -1;
        rearIndex = -1;
    }

    void insert(T el) override
    {
        if(rearIndex == 4)
        {
            throw "Queue Overflow";
        }

        if(frontIndex == -1)
            frontIndex = 0;

        arr[++rearIndex] = el;
    }

    void remove() override
    {
        if(frontIndex == -1 || frontIndex > rearIndex)
        {
            throw "Queue Underflow";
        }

        cout << "Removed : " << arr[frontIndex] << endl;

        frontIndex++;

        if(frontIndex > rearIndex)
        {
            frontIndex = rearIndex = -1;
        }
    }

    void front() override
    {
        if(frontIndex == -1)
            throw "Queue Empty";

        cout << "Front : " << arr[frontIndex] << endl;
    }

    void rear() override
    {
        if(rearIndex == -1)
            throw "Queue Empty";

        cout << "Rear : " << arr[rearIndex] << endl;
    }
};

int main()
{
    try
    {
        ArrayQueue<int> q1;

        q1.insert(10);
        q1.insert(20);
        q1.insert(30);

        q1.front();
        q1.rear();

        q1.remove();

        q1.front();

        cout << endl;

        ArrayQueue<string> q2;

        q2.insert("Ram");
        q2.insert("Shyam");
        q2.insert("Hari");

        q2.front();
        q2.rear();

        q2.remove();

        q2.front();
    }
    catch(const char *msg)
    {
        cout << msg << endl;
    }

    return 0;
}