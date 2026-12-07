// Class Specification
// it has two parts.
// 1. class declaration
// 2. class function definition
// general form of class declaration are =>
//                               class className {
//     int x ; // by default every member inside class is private.
//     float y ; // private by default

//     public: // access modifier changed to public
//     void getdata(int a, int b);  // function declaration inside the class
//     void showdata(){             // function definition inside the class
//         cout<<" number ( int ) = " << x << endl;
//         cout << " number ( float ) = " << y << endl;
//     }

// };                // do not forget to include semicolon here

// void className :: functionDefinition

// #include <iostream>
// using namespace std;
// class item
// {
//     int x;   // by default every member inside class is private.
//     float y; // private by default

// public:                           // access modifier changed to public
//     void getdata(int a, float b); // function declaration inside the class
//     void showdata()
//     { // function definition inside the class
//         cout << " number ( int ) = " << x << endl;
//         cout << " number ( float ) = " << y << endl;
//     }
// };

// void item::getdata(int a, float b)
// {
//     // cout << " enter the integer number " << endl;
//     // cin >> a;
//     // cout << " enter the float number " << endl;
//     // cin >> b;

//     x = a;
//     y = b;
// }

// int main()
// {

//     item X;

//         X.getdata(200, 203.5);
//     X.showdata();

//     return 0;
// }



// #include <iostream>
// using namespace std;
// class item
// {
//     int x;   // by default every member inside class is private.
//     float y; // private by default

// public:             // access modifier changed to public
//     void getdata(); // function declaration inside the class
//     void showdata()
//     { // function definition inside the class
//         cout << " number ( int ) = " << x << endl;
//         cout << " number ( float ) = " << y << endl;
//     }
// };

// void item::getdata()
// {
//     int a;
//     float b;
//     cout << " enter the integer number " << endl;
//     cin >> a;
//     cout << " enter the float number " << endl;
//     cin >> b;

//     x = a;
//     y = b;
// }

// int main()
// {

//     item X;
//     cout << " object X :) " << endl;
//     X.getdata();
//     X.showdata();

//     item Y;
//     cout << " object Y :) " << endl;
//     Y.getdata();
//     Y.showdata();
//     return 0;
// }


//                     // Shopping List Project ✅✅
// #include<iostream>
// using namespace std;
// const int m=50;

//  class items 
//  {
// int itemCode[m];
// float itemPrice[m];
// int count;
// public:
// void CNT()   
// {
//     count=0;         // initialize count to zero
// }

// void getItem();
// void display();
// void displaySum();
// void remove();
// void displayItems();

//  };

// void  items :: getItem()
// {

// cout << " enter item code " <<endl;
// cin >> itemCode[count];
// cout << " enter item price " << endl;
// cin >> itemPrice[count];
// count ++;

// }

// void items::displaySum ()    // display total value (price) of all items
// {
// float sum = 0;
//     for(int i=0;i<count;i++)
//     {
// sum+=itemPrice[i];

//     }
//     cout << " total price of item is => "  << sum << endl;
// }

// void items :: remove()
// {
//     int a;
//     cout << " enter item code " << endl;
//     cin >> a;

//     for( int i=0;i<count;i++)
//     {
// if ( itemCode[i]==a)
// itemPrice[i]=0;

//     }
// }

// void items :: displayItems()
// {
//     cout << " price is below => " << endl;
//     for ( int i=0;i<count;i++)
//     {
//         cout << " \n" << itemCode[i];
//         cout << "\n" << itemPrice [i];


//     }
//     cout << endl;
// }



// int main(){
    
// items order;

// order.CNT();
// int x;
// do{
// cout << " HARE KRISHNA HARE RAM  :o_o: " << endl;
// cout << " enter the appropriate number " <<endl;
// cout << " 1 : ADD an item " <<endl;
// cout << " 2: Display total value " << endl;
// cout << " 3: Delete an item " << endl;
// cout << " 4: Display an item " << endl;
// cout << " 5: Quit " << endl;
// cout << " What is your call ? " << endl;
// cin >> x;

// switch(x)
//          {
//            case 1:
//            order.getItem();
//            break;

//            case 2:
//            order.displaySum();
//            break;

//            case 3:
//            order.remove();
//            break;

//            case 4:
//            order.displayItems();
//            break;

//            case 5:
//            cout << " Thanks For Our Service :) " <<endl;
//            cout << "       quitting !!!    " << endl;
//            break;

//            default: 
//            cout << " Wrong Entered Value" ;
//            break;

//          }

// } while(x!=5);

//     return 0;
// }



                // array of objects ✅✅
// #include<iostream>
// using namespace std;

// class employee
// {
//     char name[30];
//     float age;
//     public:
//     void getData();
//     void PutData();
// };

// void employee :: getData()
// {
//     cout<< " enter name : " << endl;
//     cin >> name;
//     cout << " enter age : " << endl;
//     cin >> age;

//  }

// void employee :: PutData()
// {

// cout << " name => " << name << endl;
// cout << " age => " << age << endl;

// }

// int main(){
// int size;
// cout << " enter the number of employee :)" << endl;
// cin >> size;
// employee manager[size];

// for ( int i=0;i<size;i++)
// {
//     cout << " details of manager " << i+1 << endl;
//     manager[i].getData();
// }

// cout << "............................." << endl;
// for ( int i=0;i<size;i++)
// {
//     cout << " details of manager " << i+1 << endl;
//     manager[i].PutData();
//     cout << "..............................." << endl;
// }
    
//     return 0;
// }


                  // Object As a Function Argument 🔥🔥🔥
// this vcan be done by two ways
             // 1. A copy of the entire object is passed to the function 🤡 
             // 2. Only the address of the object is transferres tot he function  😎

// #include<iostream>
// using namespace std;

// class time
// {
//     int hours;
//     int minutes;
//     public:
//     void getTime(int h, int m)
//     {
// hours = h;
// minutes = m;
//     }

//     void putTime()
//     {
//         cout << hours << " hours and " ;
//         cout << minutes << " minutes " << endl;
//     }

//     void sum ( time,time);    // declaration with object as argument.    
// };

// void time::sum( time t1, time t2)  // t1 , t2 are objects
// {

//     minutes=t1.minutes + t2.minutes;
//     hours = minutes / 60 ; 
//     minutes = minutes % 60;
//     hours = hours + t1.hours + t2.hours;

// }
// int main(){

// time t1,t2,t3;

// t1.getTime(2,25);
// t2.getTime(2,30);

// t3.sum(t1,t2);

// cout << " t1 => " ; t1.putTime(); 
// cout << " t2 =>  " ; t2.putTime();
// cout << " t3 => "; t3.putTime();
//     return 0;
// }



//                // Pass OBject As A Value ✅✅
// #include<iostream>
// using namespace std;

// class num
// {
//     private:
//             int x;
//     public:
//             void InputData()
//             {
//                int a;
//                cout << " enter the number " << endl;
//                cin >> a;
//                setData(a);
//             }

//             void setData(int a)
//             {
//              x=a;
//             }

//             void showData()
//             {
//                 cout << " You Entered = " << x << endl;
//             }
// };
// int main(){
//              num n1;
//              n1.InputData();
//              n1.showData();

    
//     return 0;
// }


                           // 2. Pass Object by Reference 🤡🤡
            
// #include<iostream>
// using namespace std;

// class num 
// {

// int x;
// public:
//        void setData( int a)
//        {
//            x=a;
//        }

//        void changeData(num& t )
//        {
//         t.x=15;
//        }

//         void showData()
//         {
//             cout << " Value is => " << x << endl;
//         }


// };
// int main(){
//     num t1;
//     t1.setData(50);
//     t1.changeData(t1);
//     t1.showData();
//     return 0;
// }

                 // Pass Object As A Pointer ✅
// #include<iostream>
// using namespace std;
// class item
// {
//     int x;
//     public:
//     void setData()
//     {
//       int a;
//       cout << " enter the value before pointer " << endl;
//       cin >> a;
//         x=a;
//     }

//     void changeData(item *t)
//     {
//         t->x=15;
//     }
    
//     void showData()
//     {
//         cout << " Value after pointer => " << x << endl;
//     }
// };

// int main(){
//     item t1;
//     t1.setData();
//     t1.changeData(&t1);
//     t1.showData();
    
//     return 0;
// }









