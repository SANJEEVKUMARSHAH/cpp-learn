// #include<iostream>
// using namespace std;

// class A
// {
// public:
//     void showA()
//     {
//         cout << "A" << endl;
//     }
// };

// class B : protected A
// {
// public:
//     void showB()
//     {
//         cout << "B" << endl;
//     }
// };

// class C : protected A
// {
// public:
//     void showC()
//     {
//         cout << "C" << endl;
//     }
// };

// int main()
// {
//     A a;
//     a.showA();

//     B b;
//     b.showB();

//     C c;
//     c.showC();

//     return 0;
// }

// #include <iostream>
// #include <string>
// using namespace std;

// class Person
// {
// protected:
//     string name;
//     int id;
//     int age;

// public:
//     Person(string name, int id, int age)
//         : name(name), id(id), age(age)
//     {
//         cout << "Welcome, " << name << endl;
//         cout << "ID: " << id << endl;
//         cout << "Age: " << age << endl;
//     }
// };

// class Student : protected Person
// {
// protected:
//     int salary;

// public:
//     Student(string name, int id, int age, int salary)
//         : Person(name, id, age), salary(salary)
//     {
//         cout << "Salary: " << salary << endl;
//     }
// };

// int main()
// {
//     Person p("Sanjeev", 7047, 20);

//     cout << "-------------------" << endl;

//     Student s("Sanjeev", 7047, 20, 25000);

//     return 0;
// }

// learn from this mistakes 🤣🤣🤣

// #include<iostream>
// using namespace std;

// class student{
//     private:     // not inherited by any chances becoz of private visibility mode
//     std::string name;
//     int age;
//     protected :
//     int id;
//     public:
//     student ( string name ,int age , int id  ) : name(name) , age(age) , id(id) {
//         cout << " welcome, " << name << " " << age << " " << id << endl;
//     };
// };

// class person : public student{
//     private:
//     int salary;
//     public:
//     person ( int salary) : salary(salary) {
//         cout << " salary is " << salary << endl;
//     }

// };
// int main(){

//     student s1 ( "sanjeev" , 18 , 7047 );
//     person p1(25000);  // mistakes
//     return 0;
// }

// #include<iostream>
// using namespace std;

// class student{
//     protected:     // not inherited by any chances becoz of private visibility mode
//     std::string name;
//     int age;
//     int id;
//     public:
//     student ( string name ,int age , int id  )  {
//         this-> name = name;
//         this-> age = age;
//         this-> id = id;
//          cout << " welcome, " << name << " " << age << " " << id << endl;
//     }
// };

// class person : public student{
//   protected:
//     int salary;
//     public:
//     // person (string name ,int age , int id, int salary) :name(name) , age(age) , id(id), salary(salary) {   // we cannot initializes the datamembers of base class
//     // person (string name ,int age , int id, int salary) : student(name,age,id) ,salary(salary) {

//     // person (string name ,int age , int id, int salary) : student (name,age,salary)  {   // very important point 💖
//     //     this->salary = salary ;
//     // cout << name << age << id << salary << endl;
//     // }

//     person (string name ,int age , int id, int salary) : student (name,age,id) ,salary(salary) {

//         cout << name << " " << age << " " << id << " " << salary << " " << endl;
//      }

// };
// int main(){

//     student s1 ( "sanjeev" , 18 , 7047);
//     person p1("sanjiv",12,7654,250000);  // mistakes
//     return 0;
// }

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

// #include <iostream>
// class Polygon {
// public:
// double area() { return 0; }
// };
// class Triangle : public Polygon {
// protected:
// double base, height;
// public:
// Triangle(double base = 0, double height = 0)
// : base(base), height(height) {}
// double area() { return height * base / 2; }
// };

// int main()
// {
// Polygon *p;
// Triangle t(20, 11.5);
// std::cout << t.area() << "\n";
// p = &t;
// std::cout << p->area() << "\n";
// }

// templates 💖💖💖

// #include<iostream>
// using namespace std;

// class maxval
// {

//     public:
//     float maxv( float x , float y)
//     {
//         if( x > y) {
//             return x;

//         }

//         else {
//             return y;

//         }
//     }

//     int maxv( int x , int y)
//     {
//         if( x > y) {
//             return x;

//         }

//         else {
//             return y;

//         }
//     }

// };
// int main(){

//     maxval m;
//     // cout << m.maxv(3.2,5.3);   // error because this is double ( 3.2 )
//      cout << m.maxv(3.2f,5.3f);  // correct because ( 3.2f )

//     return 0;
// }

// class template 💖💖
//  calling function => functionName<type>(arguments)

// #include<iostream>
// using namespace std;
// template< class S >
// class maxval
// {

//     public:
//     S maxv( S x , S y)
//     {
//         if( x > y) {
//             return x;

//         }

//         else {
//             return y;

//         }
//     }

// };
// int main(){

//     maxval <int> m;
//      cout << m.maxv(3.2f,5.3f);

//     return 0;
// }

// function template 💖

//  #include<iostream>
//  using namespace std;
//  template <class T >

//   T maxval ( T a, T b)
//   {
//     return ( a>b?a:b);
//   }

//  int main(){

//     // cout << maxval  (2,5) <int>  << endl;  error

//     cout << maxval <int> (2,5)  << endl;
//     return 0;
//  }

                        // 2nd internal qns solution 🙌🙌

// #include <iostream>
// using namespace std;

// class person
// {
// protected:
//     string name;

// public:
//     person(string name) : name(name) {}

//     virtual void display()
//     {
//         cout << name << endl;
//     }

//     virtual ~ person(){}
// };

// class student : public person
// {

// protected:
//     int rsn;

// public:
//     student(string name, int rszn) : person(name), rsn(rszn) {}

//     void display() override
//     {
//         cout << name << " " << rsn << " " << endl;
//     }

//     ~ student(){}
// };

// class gradstudent : public student
// {
// protected:
//     string spsl;

// public:
//     gradstudent(string name, int rszn, string spsl) : student(name, rszn), spsl(spsl) {}

//     void display() override
//     {
//         cout << name << " " << rsn  << " " << spsl << endl;
//     }

//     ~ gradstudent(){}
// };

// int main()
// {

//               // method -1 : using pointer 
//     student s("sanjeev" , 7047);
//     person *p1 = & s;
//     p1 ->display();
//     // (*p1).display();

//     person *p2 = new gradstudent("ram" , 8040 , "C.E");
//     (*p2) . display();
//     delete p2;
  

//     student s1(" sita ",257 );
//     person &p3 = s1;

//     p3.display();
//     return 0;
// }



                     // destructor case proper ✅

// #include <iostream>
// using namespace std;

// class person
// {
// protected:
//     string name;

// public:
//     person(string name) : name(name)
//     {
//         cout << "Person Constructor\n";
//     }

//     // Virtual destructor
//     virtual ~person()
//     {
//         cout << "Person Destructor\n";
//     }

//     virtual void display()
//     {
//         cout << name << endl;
//     }
// };

// class student : public person
// {
// protected:
//     int rsn;

// public:

//     student(string name, int rszn)
//         : person(name), rsn(rszn)
//     {

//         if (rsn < 0)  throw " invalid registration number ";

//         cout << "Student Constructor\n";
//     }

//     ~student()
//     {
//         cout << "Student Destructor\n";
//     }

//     void display() override
//     {
//         cout << name << " " << rsn << endl;
//     }
// };

// class gradstudent : public student
// {
// protected:
//     string spsl;

// public:
//     gradstudent(string name, int rszn, string spsl)
//         : student(name, rszn), spsl(spsl)
//     {
//         cout << "GradStudent Constructor\n";
//     }

//     ~gradstudent()
//     {
//         cout << "GradStudent Destructor\n";
//     }

//     void display() override
//     {
//         cout << name << " " << rsn << " " << spsl << endl;
//     }
// };

// int main()
// {

//     try {
//     cout << "Creating Student\n";
//     student s("Sanjeev",-7047);
//      person *p1 = &s;
//     p1->display();
//         }

// //     catch (char *msg)   // error 
// //    {
// //      cout<< msg <<endl;
// //     }

// catch ( const char *msg)
// {
//     cout << msg << endl;
// }

//     cout << "\nCreating GradStudent dynamically\n";
//     person *p2 = new gradstudent("Ram",8040,"C.E");

//     p2->display();

//     cout << "\nDeleting dynamic object\n";
//     delete p2;

//     student s1("Sita",257);

//     person &p3 = s1;
//     p3.display();


//     return 0;
// }