
                   // function template 

// #include<iostream>
// using namespace std;
// template <typename T > 

// T maxVal ( T x, T y){
//     return (x > y ? x : y );
// }

// int main(){
//     cout << maxVal < double > (5.0,6.0) << endl;
//     cout << maxVal (5.0,6.0) << endl;
//     return 0;
// }

                     // class template 🔥🔥

// #include<iostream>
// using namespace std;
// template <typename T > 
// class Maxv{
//     private:
//     T x, y;
//     public:
// Maxv ( T x, T y)
// {

//     this->x = x;
//     this->y = y;

// }

// void add()
// {
//     cout << " sum is " << x+y << endl;
// }

// };
// int main(){
//      Maxv < int > m (5.0,6.0) ;
//      m.add();
    
//     return 0;
// }


             // 2nd internal qns 🔥🔥

// #include<iostream>
// using namespace std;

// class person{
//     protected:
//     string name;
//     public:
//     person( string name )
//     {
//        // name = name;  // wrong
//        this->name=name;

//     }

//     virtual void display(){
//         cout << name << endl;
//     }

//    virtual ~person(){};
// };


//     class student : public person {
//     protected:
//     int rN;
//     public:
//     student( string name ,int rszn ) : person(name) , rN(rszn){
//     if ( rN < 0 ){
//     throw " invalid regisration number " ;
//     }
// }
//     void display() override{
//         cout << name  << " " << rN << endl;
//     }

//     ~student(){}
// };


// class gradstudent : public student {
//     protected:
//     string spsl;
//     public:
//     gradstudent( string names , int rszn , string spsl ) : student(names,rszn) ,spsl(spsl) {} 

//     void display() override {
//         cout << name << " " << rN  << " " << spsl << endl;
//     }

//     ~gradstudent() {}
// };

// int main(){

//     // method 1 ( pointer to derived class )

//     try {
//     student s1 ( " sanjeev " , -1245);
//     person *p1 = &s1;
//     p1->display();
//     (*p1).display(); 
//         }
//     catch ( const char *msg ) {
//         cout << msg << endl;
//     }
//          // method 2 ( dynamically )

//     person *p2 = new student ("ram",124);
//     p2->display();
//     delete p2;

//          // method -3 ( reference )
//     student s3("hanuman",456);
//     person &p = s3;
//     p. display();  // not pointer so do not use ( -> ) instead of ( . ) 
    
//     return 0;
// }


                               // chapter 05 : operator overloading 🔥

                // normal function 🔥               
// #include<iostream>
// using namespace std;

// class complex
// {

//     private:
//     float real,imaginary;
//     public :
//     complex ( int r =0, int i=0) : real(r) , imaginary(i) {}
//     complex add ( const complex &c1 ) const{
//         complex temp;
//         temp.real = this -> real + c1.real ;
//         temp . imaginary = this -> imaginary + c1.imaginary ;
//         return temp;

//     }

//     void display()
//     {
//         cout << real << " + " << imaginary << " i " << endl;
//     }
// };
// int main(){
//     complex c1(2,3);
//     complex c2(3,4);

//     complex c3 = c1.add(c2);
//     c3.display();

//     return 0;
// }


     // operator overloading funcion 🔥 ( using normal function of binary operator )

// #include<iostream>
// using namespace std;

// class complex
// {

//     private:
//     float real,imaginary;
//     public :
//     complex ( int r =0, int i=0) : real(r) , imaginary(i) {}
//     complex operator +  ( const complex &c1 ) const{
//         complex temp;
//         temp.real = this -> real + c1.real ;
//         temp . imaginary = this -> imaginary + c1.imaginary ;
//         return temp;

//     }

//       complex operator -  ( const complex &c1 ) const{
//         complex temp;
//         temp.real = this -> real - c1.real ;
//         temp . imaginary = this -> imaginary - c1.imaginary ;
//         return temp;

//     }

//     complex & operator += ( const complex &c3){
//      this -> real = this ->real + c3.real ;
//      this -> imaginary = this -> imaginary + c3.imaginary ;
//      return *this;

//     }

// bool  operator == ( const complex &c)
// {
// return ( this->real == c.real && this -> imaginary == c.imaginary);
// }

//     void display()
//     {
//         cout << real << " + " << imaginary << " i " << endl;
//     }
// };
// int main(){
//     complex c1(2,3);
//     complex c2(3,4);

//     complex c3 = c1+c2;
//     c3.display();

//      complex c4 = c1-c2;
//     c4.display();

//     complex c5 = c1+=c2;
//     c5.display();

//    // c1 == c2;  // this only dont gives u output

//    if ( c1 == c2 )
//    {
//     cout << " both are equal " << endl;
//    }
//    else {
//     cout << " both are not equal / different " << endl;
//    }

//     return 0;
// }


              // operator overloading using friend function 🔥🔥

   // it lets u give the  function permission to access private data mebers 
  // friend keyword is used only during function declaration but not on definition
  // if it is binary then it takes 2 args , for unary it takes 1 args.
  // in friend funcion there is no this ( -> ) pointer. 

// #include<iostream>
// using namespace std;

// class complex
// {

//     private:
//     float real,imaginary;
//     public :
//     complex ( int r =0, int i=0) : real(r) , imaginary(i) {}
//    friend complex operator + ( const complex &c1, const complex &c2 );
    

//     void display()
//     {
//         cout << real << " + " << imaginary << " i " << endl;
//     }
// };

// complex operator + ( const complex &c1 , const complex &c2){
//         complex temp;
//         temp.real = c2. real + c1.real ;
//         temp . imaginary =  c2.imaginary + c1.imaginary ;
//         return temp;

//     }
// int main(){
//     complex c1(2,3);
//     complex c2(3,4);

//     complex c3 = c1+c2;
//     c3.display();

//     return 0;
// }


               // input / output overloading using friend function 🔥

    // i/o can be overloaded only using friend function 🔥

// #include<iostream>
// using namespace std;

// class complex
// {
//     private:
//     float real,imaginary;
//     public :
//     complex ( int r =0, int i=0) : real(r) , imaginary(i) {}
//     complex operator + ( const complex &c1 ) const{
//         complex temp;
//         temp.real = this -> real + c1.real ;
//         temp . imaginary = this -> imaginary + c1.imaginary ;
//         return temp;

//     }

//     void display()
//     {
//         cout << real << " + " << imaginary << " i " << endl;
//     }

//               // overloading input operator using frnd funcn

//     friend istream & operator >> ( istream & in ,  complex & c); 
//      friend ostream & operator << ( ostream & out , const complex & c); 
// };


//     ostream & operator << ( ostream & out , const complex & c){
//     // out << c.real;
//     // out << c.imaginary ;

//     out << c.real << " + " << c.imaginary << " i " << endl;
//     return out;
//      }

//     istream & operator >> ( istream & in ,  complex & c){
//    cout << " enter real part ";
//     in >> c.real;
//     cout << "imaginary part";
//     in >> c.imaginary ;

//     return in;
//      }
// int main(){
//     complex c1(2,3);
//     complex c2(3,4);

//     complex c3 = c1 + c2;
//     c3.display();

//     cout << c3 << endl;

//     return 0;
// }


           // operator overloading using unary operator 🔥🔥


         // ( -a ) -> unary prefix

// #include<iostream>
// using namespace std;

// class complex
// {

//     private:
//     float real,imaginary;
//     public :
//     complex ( int r =0, int i=0) : real(r) , imaginary(i) {}

//                        // method -1 ✅
//     // complex operator - () {
//     //    return complex( - real , - imaginary);

//     // }

//                      // method -2 ✅
//       complex & operator - () {
//         this -> real = - (this -> real );
//         this -> imaginary = - ( this -> imaginary );
//        return *this;

//     }

//     void display()
//     {
//         cout << real << " + " << imaginary << " i " << endl;
//     }
// };
// int main(){
//     complex c1(2,3);
//     complex c2(3,4);

//     complex c3 =-c1;
//     c3.display();

//     return 0;
// }



                   // prefix ( ++ a)

// #include<iostream>
// using namespace std;

// class complex
// {

//     private:
//     float real,imaginary;
//     public :
//     complex ( int r =0, int i=0) : real(r) , imaginary(i) {}

//                        // method -1 ✅
//     // complex operator - () {
//     //    return complex( - real , - imaginary);

//     // }

//                      // method -2 ✅
//       complex & operator ++ () {
//        ++ real;
//        ++ imaginary ;
//        return *this;

//     }

//     void display()
//     {
//         cout << real << " + " << imaginary << " i " << endl;
//     }
// };
// int main(){
//     complex c1(2,3);
//     complex c2(3,4);

//     complex c3 = ++c1;
//     c3.display();

//     return 0;
// }


             // postfix ✅✅  ( a ++ )


// #include<iostream>
// using namespace std;

// class complex
// {

//     private:
//     float real,imaginary;
//     public :
//     complex ( int r =0, int i=0) : real(r) , imaginary(i) {}

//                        // method -1 ✅
//     // complex operator - () {
//     //    return complex( - real , - imaginary);

//     // }

//                      // method -2 ✅
//       complex  operator ++ (int) {
//         complex temp;
//         temp.real = this -> real ;
//         temp .imaginary = this -> imaginary;
//         real ++ ;
//         imaginary ++ ;
//        return temp;

//     }

//     void display()
//     {
//         cout << real << " + " << imaginary << " i " << endl;
//     }
// };
// int main(){
//     complex c1(2,3);
//     complex c2(3,4);

//     complex c3 = c1 ++;
//     c3.display();

//     return 0;
// }



                    // stack implementation in cpp ✅

    // by chatgpt 

// #include <iostream>
// using namespace std;

// class Stack
// {
// private:
//     int arr[5];
//     int top;

// public:
//     // Constructor
//     Stack()
//     {
//         top = -1;
//     }

//     // Check if stack is full
//     bool isFull()
//     {
//         return (top == 4);
//     }

//     // Check if stack is empty
//     bool isEmpty()
//     {
//         return (top == -1);
//     }

//     // Push operation
//     void push(int value)
//     {
//         if (isFull())
//         {
//             cout << "Stack Overflow!" << endl;
//             return;
//         }

//         arr[++top] = value;
//         cout << value << " pushed into stack." << endl;
//     }

//     // Pop operation
//     void pop()
//     {
//         if (isEmpty())
//         {
//             cout << "Stack Underflow!" << endl;
//             return;
//         }

//         cout << arr[top] << " popped from stack." << endl;
//         top--;
//     }

//     // Peek operation
//     void peek()
//     {
//         if (isEmpty())
//         {
//             cout << "Stack is Empty!" << endl;
//         }
//         else
//         {
//             cout << "Top Element = " << arr[top] << endl;
//         }
//     }

//     // Display stack
//     void display()
//     {
//         if (isEmpty())
//         {
//             cout << "Stack is Empty!" << endl;
//             return;
//         }

//         cout << "Stack Elements:" << endl;

//         for (int i = top; i >= 0; i--)
//         {
//             cout << arr[i] << endl;
//         }
//     }
// };

// int main()
// {
//     Stack s;

//     s.push(10);
//     s.push(20);
//     s.push(30);

//     s.display();

//     s.peek();

//     s.pop();

//     s.display();

//     return 0;
// }


      // by me ✅✅ ( not user defined size )


    //   #include<iostream>
    //   using namespace std;

    // class stack {
    //     int arr[5];
    //     int top;

    //     public :
    //     stack ()
    //     {
    //         top =-1;
    //     }

    //     void push( int ele)
    //     {
    //         if ( top == 4)
    //         {
    //             cout << " stack overflow " << endl;
    //             return;
    //         }
    //         else {
    //             top ++;
    //             arr[top]=ele;
    //         }
    //     }

    //  void pop()
    //     {
    //         if ( top == -1)
    //         {
    //             cout << " stack underrflow " << endl;
    //             return;
    //         }
    //         else {

    //              int value = arr[top];
    //             top --;
    //             cout << " poped out " << value << endl;
    //         }
    //     }


    //       void peek()
    //     {
    //         if ( top == -1)
    //         {
    //             cout << " stack underrflow " << endl;
    //             return;
    //         }
    //         else {
    //             int value = arr[top];
    //             cout << " top value is  " << value << endl;
    //         }
    //     }


    //         void display()
    //     {
    //         int i;
    //         for (  i = top ; i >= 0 ; i-- )
    //         {
    //             cout << arr[i] << endl;
                
    //         }

    //        return ;
            
    //     }


    // };
    //   int main(){

    //     stack s;
    //     s.push(4);
    //     s.push(5);
    //     s.push(6);
    //     s.push(7);
    //     s.push(8);
    //     s.push(9);
    //     s.push(10);

    //     s.pop();
    //     s.pop();

    //     s.peek();   

    //    s.display();

        
    //     return 0;
    //   }


               // user defined size ✅✅


    //   #include<iostream>
    //   using namespace std;

    // class stack {
    //     int *arr;
    //     int top;
    //     int size;

    //     public :
    //     stack (int size)
    //     {
    //         this->size = size;
    //         top =-1;
    //         arr = new int[size];

    //     }

    //     void push( int ele)
    //     {
    //         if ( top == size-1)
    //         {
    //             cout << " stack overflow " << endl;
    //             return;
    //         }
    //         else {
    //             top ++;
    //             arr[top]=ele;
    //         }
    //     }

    //  void pop()
    //     {
    //         if ( top == -1)
    //         {
    //             cout << " stack underrflow " << endl;
    //             return;
    //         }
    //         else {

    //              int value = arr[top];
    //             top --;
    //             cout << " poped out " << value << endl;
    //         }
    //     }


    //       void peek()
    //     {
    //         if ( top == -1)
    //         {
    //             cout << " stack underrflow " << endl;
    //             return;
    //         }
    //         else {
    //             int value = arr[top];
    //             cout << " top value is  " << value << endl;
    //         }
    //     }


    //         void display()
    //     {
    //         int i;
    //         for (  i = top ; i >= 0 ; i-- )
    //         {
    //             cout << arr[i] << endl;
                
    //         }

    //        return ;
            
    //     }


    // };
    //   int main(){
    //    int size;
    //    cout << "enter the size" << endl;
    //    cin >> size;

    //     stack s(size);


    //     s.push(4);
    //     s.push(5);
    //     s.push(6);
    //     s.push(7);
    //     s.push(8);
    //     s.push(9);
    //     s.push(10);

    //     s.pop();
    //     s.pop();

    //     s.peek();   

    //    s.display();

        
    //     return 0;
    //   }

                         //  bubble sort in oops ✅✅

//                          #include <iostream>
// using namespace std;

// class Student
// {
// private:
//     int roll;
//     string name;

// public:
//     void input()
//     {
//         cout << "Enter Roll Number: ";
//         cin >> roll;

//         cout << "Enter Name: ";
//         cin >> name;
//     }

//     void display()
//     {
//         cout << "Roll: " << roll
//              << "\tName: " << name << endl;
//     }

//     int getRoll()
//     {
//         return roll;
//     }
// };

// int main()
// {
//     int n;

//     cout << "Enter number of students: ";
//     cin >> n;

//     Student s[100], temp;

//     // Input
//     for(int i = 0; i < n; i++)
//     {
//         cout << "\nStudent " << i + 1 << endl;
//         s[i].input();
//     }

//     // Bubble Sort
//     for(int i = 0; i < n - 1; i++)
//     {
//         for(int j = 0; j < n - i - 1; j++)
//         {
//             if(s[j].getRoll() > s[j + 1].getRoll())
//             {
//                 temp = s[j];
//                 s[j] = s[j + 1];
//                 s[j + 1] = temp;
//             }
//         }
//     }

//     // Display
//     cout << "\nStudents Sorted by Roll Number\n";

//     for(int i = 0; i < n; i++)
//     {
//         s[i].display();
//     }

//     return 0;
// }


    
     #include<iostream>
     using namespace std;

     class student
     {

      private:
      string name;
      int roll;

        public:
        student ( string name ="", int roll=0 ) : name(name),roll(roll){}

    void input()
    {
    cout << " enter name " << endl;
    cin >> name;

    cout << " enter the roll " << endl;
    cin >> roll;

    }

    void display ()
    {
        cout << name << "  " << roll << endl;
    }

    int getRoll( )
    {
        return roll;
    }

     };


     int main(){

        int n;
        cout << " enter the no of student " << endl;
        cin >> n;
    
        student s[100],temp;

        for( int i = 0 ; i<n ; i ++ ) 
        {
            
            s[i].input();
        }
        
        for ( int i = 0 ; i< n-1 ; i++)
        {
        for ( int j = 0; j < n-i-1 ; j++ )
        {

            if ( s[j].getRoll() > s[j+1].getRoll() )
            {
            temp =s[j];
            s[j] = s[j+1];
            s[j+1] = temp;
            }
        }

        }

            for ( int i = 0;i<n;i++)
            {
                s[i].display();
            }
        

        return 0;
     }