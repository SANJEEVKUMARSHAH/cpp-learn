// // #include <iostream>
// // using namespace std;
// // int main(){
// //      cout<<"hello world"<<endl;
// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // int main(){
// //     int n;
// //     cout<<"enter the number:) "<< endl;
// //     cin>>n;
// //     if(n%2==0){
// //         cout<<"Even number: ";
// //     }
// //     else{
// //         cout<<"odd number:) "<<endl;
// //     }

// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // float ave(float a, float b){
// //     return (a+b)/2.0;
// // }
// // int main(){
// //      float a,b;
// //      cout<<"enter two number: ";
// //      cin>>a>>b;
// //      cout<< "average is "<< ave(a,b)<<endl;

// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // int  sum(int n){
// //     if(n==1){
// //         return 1;
// //     }
// //     else{

// //     return  n+sum(n-1);
// //     }
// // }
// // int main(){
// //      int  a;
// //      cout<<"enter the  number up to which u want to find sum : ";
// //      cin>>a;
// //      cout<< " sum is "<< sum(a)<<endl;

// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // int  sum(int n){
// //     if(n==1){
// //         return 1;
// //     }
// //     else{

// //     return  n+sum(n-1);
// //     }
// // }
// // int main(){
// //      int  a;
// //      cout<<"enter the  number up to which u want to find sum : ";
// //      cin>>a;
// //      cout<< " sum is "<< sum(a)<<endl;

// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // int main(){
// //      int a,b;
// //      cout<<"enter the number:"<<endl;
// //      cin>>a>>b;
// //      int sum=a+b;
// //      cout<<"sum is "<<sum<<endl;
// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // int main(){
// //      int a,b;
// //      cout<<"enter the number:"<<endl;
// //      cin>>a>>b;
// //      int pro=a*b;
// //      cout<<"pro is "<<pro<<endl;
// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // int main(){
// //      int a,b;
// //      cout<<"enter the number:"<<endl;
// //      cin>>a>>b;
// //      int sum=a+b;
// //      int pro = a*b;
// //      cout<<"sum is "<<sum<<endl;
// //      cout<<"product  is "<<pro<<endl;
// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // int sum(int a,int b){
// //     return a+b;
// // }
// // int pro(int a,int b){
// //     return a*b;
// // }
// // int main(){
// //      int a,b;
// //      cout<<"enter the number ";
// //      cin>>a>>b;
// //     cout<<"sum is "<< sum(a,b)<<endl;
// //     cout<<"product is "<< pro(a,b)<<endl;

// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // int take(){
// //     int a,b;
// //     cout<<"enter two number"<<endl;
// //     cin>>a>>b;
// //     pro(a,b);
// //     return pro;
// // }
// // int pro(int a, int b){
// //     cout<<"product is " <<  a*b <<endl;;
// //     return ;
// // }
// // int main(){
// //     take();

// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // int main(){
// //      string str;
// //      cout<<"enter string"<<endl;
// //      cin>>str;
// //      cout<<"the entered senence is "<< str<<endl;     // after space it won't display anything

// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // int main(){
// //      string str;
// //      cout<<"enter string"<<endl;
// //     getline(cin ,str);
// //      cout<<"the entered senence is "<< str<<endl;     // after space it will display the text as well

// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // void inc(int &a,int &b,int &sum,int &pro){
// //     sum=a+b;
// //     pro=a*b;
// // }
// // int main(){
// //      {
// //         int x=5,y=10,s,p;
// //         inc(x,y,s,p);
// //         cout<<s<<" "<<p;
// //      }
// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // int add (int &a,int &b) {
// //    int  sum=a+b;
// //    return sum;
// // }
// // int main(){
// //      {
// //         int x=5,y=10;
// //         int z=add(x,y);
// //         cout<<"sum is "<<z<<endl;
// //      }
// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // int main(){
// //      int a=5;
// //      int &b=a;
// //         b++;  // 6
// //      cout<<a;
// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // int main(){
// //      int a=5;
// //      int &b=a;
// //         b++;
// //         ++b;
// //      cout<<a;   // 7
// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // int main(){
// //      cout<<"hi sanjeev";
// // return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // void swap(int &a, int &b)
// // {
// //     int temp;
// //     temp = a;
// //     a = b;
// //     b = temp;
// // }
// // int main()
// // {
// //     int a = 5, b = 10;
// //     cout << a << " " << b << endl;   // 5 10
// //     swap(a, b);
// //     cout << a << " " << b;           // 10 5

// //     return 0;
// // }



// // #include <iostream>
// // using namespace std;
// // void add(const int &a, const  int &b, int &result){
// //     // a=9,b=10;   // this will cause an error 😡😡 (const => keyword )
// //     result=a+b;
// // }
// // int main(){
// //      int a=5,b=10;
// //     //  int result=a+b;   // not necessary 
// //     int result;    //  15 👌👌👌👌
// //      add(a,b,result);
// // cout<< a<<" "<<b<<endl;
// // cout<< result <<endl;
// // return 0;
// // }


//                // pointers 😍😍😍

// // #include <iostream>
// // using namespace std;
// // int main(){
// //      int a=5;
// //      int *ptr=&a;
// //      cout<< " a = " <<a << " ==" << " *ptr = "  <<*ptr<<endl;
// //      cout<< " &a = " << &a <<  " == " <<" ptr "<< ptr <<endl; 

// // return 0;
// // }


// // #include <iostream>
// // using namespace std;
// // int main(){
// //      int arr[10];
// //      int *ptr=arr;
// //      *ptr++ =5;     // 5
// //      *(ptr+3)=6;
// //      arr[5]=9;
// //      cout<<" arr contains "<<endl;
// //      for(int ele :arr){
// //         cout<<ele<<" ";
// //      }
// // return 0;
// // }


// // #include <iostream>
// // #include<math.h>
// // using namespace std;
// // int main(){
// //     double arr[10];
// //     cout<<"enter the elements " << endl;
// //     for(int i=0;i<10;i++){
// //       cin>>arr[i];
// //     }
// //   double sum=0.0;
// //      for(int i=0;i<10;i++){
// //       sum+=arr[i];
// //     }

// // double mean=sum/10;
// // cout<<" mean is => "<< mean <<endl;

// // double sum2=0.0;
// // for (int i=0;i<10;i++){
// //   sum2+=pow((arr[i]-mean),2);
// // }

// // double sum3= sum2/9;
// // double result= sqrt(sum3);
// // cout<<" standard deviation is => "<< result <<endl;

// // return 0;
// // }



//                // dynamic array 😍😍
// // #include <iostream>
// // #include<math.h>
// // #include<iomanip>
// // using namespace std;
// // int main(){
// //    cout<< fixed << setprecision(3)<<endl;
// //    int size;
// //    cout<<"enter the size of an array "<<endl;
// //    cin>>size;
// //     double arr[size];
// //     cout<<"enter the elements " << endl;
// //     for(int i=0;i<size;i++){
// //       cin>>arr[i];
// //     }
// //   double sum=0.0;
// //      for(int i=0;i<size;i++){
// //       sum+=arr[i];
// //     }

// // double mean=sum/size;
// // cout<<" mean is => "<< mean <<endl;

// // double sum2=0.0;
// // for (int i=0;i<size;i++){
// //   sum2+=pow((arr[i]-mean),2);
// // }

// // double sum3= (sum2)/(size -1);
// // double result= sqrt(sum3);
// // cout<<" standard deviation is => "<< result <<endl;

// // return 0;
// // }


//                    // bitwise operator 😒😒
// // #include <iostream>
// // using namespace std;
// // int main(){
// //     int y{7};
// //     int z{2};

// //     cout<<" y & z = " << (y&z)<<endl;
// //     cout<<" y | z = " << (y|z)<<endl;
// //     cout<<" y ^ z = " << (y^z)<<endl;
// //     cout<<" y << 2 = " << (y<<z)<<endl;
// //         cout<<" y >> 2 = " << (y>>z)<<endl;
// //             cout<<" ~y =  " << (~y)<<endl;

// // return 0;
// // }


//                              // scope and namespace 👍👍
// // #include <iostream>
// // std:: string str("this is global");
// // namespace n1{
// //    std:: string str("this is inside namespace n1 ");
// //    namespace n2{
// //       std::string str ("this is inside n2 of n1");
// //    }
// // }

// // int main(){
// //     std::string str("this is local");
// //     std::cout<< "str= "<<str << std::endl;
// //      std::cout<< " :: str= "<< ::str << std::endl;
// //      std::cout<< " n1 :: str= "<< n1 ::str << std::endl;
// //      std::cout<< " n1 :: n2:: str= "<< n1::n2 ::str << std::endl;
// //      {
// // std::string str ("this is inside the nested block ");
// // std::cout<<"str inside the nested block = "<< str<< std::endl;

// //      }


// // return 0;
// // }



// // 🧠 Super Important Idea (VERY IMPORTANT) 👉 C++ searches variables like this:
// // Closest scope (local)
// // Then outer scope
// // Then global
// // This is called: 👉 Scope resolution

// // 🔑 Symbols you used
// // Symbol	    Meaning
// // ::str	       global variable
// // n1::str	    inside namespace n1
// // n1::n2::str  deeper inside
// // { }	       new temporary scope

// // 🚀 Easy way to remember 👉 Think like this :) C++ always looks in the nearest box first



//                           // static variable 😊😊
// #include <iostream>
// using namespace std;

// int main(){
//      { 
//         static int a = 5;
//     }

//      cout << "a = " << a << endl;

//     return 0;
// }


// #include <iostream>
// int generateID()
// {
// // static int s_id{ 0 };
// static int s_id = 0 ;    // both are same

// return ++s_id;
// }

// int main()
// {
// std::cout << generateID() << '\n'; // Prints 1
// std::cout << generateID() << '\n'; // Prints 2
// std::cout << generateID() << '\n'; // Prints 3
// }


                                // Static Variable😊😊
// static int s_id = 0;
// This variable:
// ✅ is created ONLY ONCE
// ✅ remembers its old value
// ✅ does NOT reset every function call




                      // global variable 😁

// #include <iostream>
// using namespace std;
// int a = 5;
// int main(){
//     {
//      cout << "a = " << a << endl;
//     }
//     return 0;
// }
           
                           // function overloading 👌👌
// #include <iostream>
// using namespace std;
// int add(int a,int b){ return a+b;}
// int add(int a,int b,int c){ return a+b+c;}

// int main(){
//     int x,y,z;
//     int sum;
//      sum=add(7,4);
//       cout<<"sum1 = "<<sum<<endl;
//      sum=add(2,3,5);
//     cout<<"sum2 = "<<sum<<endl;
     
     
// return 0;
// }



// #include <iostream>
// using namespace std;

// int add (int a,int b){ return a+b;}
// float add (float a,float b){ return a+b;}


// int main(){
//     float sum;
//      sum=add(7.5,4.5);
//       cout<<"sum1 = "<<sum<<endl;
     
// return 0;
// }


// #include <iostream>
// using namespace std;
// int add(int a, int b) { return a + b; }
// float add(float a, float b) { return a + b; }
// int add(int a, int b, int c) { return a + b + c; }
// // long add(int a, int b) { return a + b; } // Not possible
// int main() {
// float x, y, z;
// // int sum;
// float sum;
// sum = (x = 4, y = 3, add(x, y)); // sum = 7
// sum = (x = 4, y = 3, z = 9, add(x, y, z)); // sum = 16
// sum=(x=3.1 ,y=2.3,add(x,y));

// cout<<"sum = "<< sum << endl;
// }



// #include <iostream>
// using namespace std;
// int area(int a, int b) { return a * b; }

// int volume(int a, int b, int c) { return a * b * c; }
// // long add(int a, int b) { return a + b; } // Not possible
// int main() {
//     int x,y,z;
// int  sum;
// sum = (x = 4, y = 3, area(x, y)); // area = 12
// cout<<"area = "<< sum << endl;
// sum = (x = 4, y = 3, z = 9, volume(x, y, z)); // volume = 108
// cout<<"volume = "<< sum << endl;
// }


                                      // function overloading example  ( area , volume with namespace 😒 )
#include <iostream>
#include<math.h>
namespace ns1{
    int calculate(int a){
        return 6*a*a;
    }

       int calculate(int r,int h){
        return 2*3.14*r*h + 2*3.14*r*r;
    }
    
int calculate(int l,int b, int h){
    return ( l*b + l*sqrt(pow(b/2,2)+pow(h,2))+ b*sqrt(pow(l/2,2)+pow(h,2)));
}

}

namespace ns2{
    int calculateV(int a){
        return a*a*a;
    }

       int calculateV(int r,int h){
        return 3.14*r*r*h;
    }

    int calculateV(int l,int b, int h){
    return ((l*b*h)/3);
}
    
}

int main(){
    int x,y,z;
    int area;
    int vol;
    std::cout<<"......................................................"<<std::endl;
    area=(x=2,ns1::calculate(x));
std::cout << " area Cu = " <<area << std::endl;
    area=(x=2,y=3,ns1::calculate(x,y));
std::cout << " area Cy = " <<area << std::endl;
    area=(x=2,y=3,z=6,ns1::calculate(x,y,z));
std::cout << " area Py = " <<area << std::endl;
std::cout<<"......................................................"<<std::endl;
       vol=(x=2,ns2::calculateV(x));
std::cout << " volume Cu = " <<vol << std::endl;
    vol=(x=2,y=3,ns2::calculateV(x,y));
std::cout << " volume Cy = " <<vol << std::endl;
  vol=(x=2,y=3,z=6,ns2::calculateV(x,y,z));
std::cout << " volume Py = " << vol << std::endl;
std::cout<<"......................................................"<<std::endl;
return 0;
}


                              // example by teacher 😂😂
         
//  #include <iostream>
// #include <cmath>
// using namespace std;
// namespace ns1
// {
//     double calculate(double side)
//     {
//         return pow(side, 3);
//     }
//     double calculate(double radius, double height)
//     {
//         return M_PI * pow(radius, 2) * height;
//     }
//     double calculate(double base_side, double height, bool isPyramid)
//     {
//         return (1.0 / 3.0) * pow(base_side, 2) * height;
//     }
// }
// namespace ns2
// {
//     double calculate(double side)
//     {
//         return 6 * pow(side, 2);
//     }
//     double calculate(double radius, double height)
//     {
//         return 2 * M_PI * radius * (radius + height);
//     }
//     double calculate(double base_side, double slant_height, bool isPyramid)
//     {
//         return pow(base_side, 2) + (2 * base_side * slant_height);
//     }
// }
// int main()
// {
//     double s = 5.0;                      
//     double r = 3.0, h = 7.0;             
//     double bs = 4.0, sh = 6.0, ph = 9.0;

//     cout << "--- Cube Calculations (Side: " << s << ") ---" << endl;
//     cout << "Volume: " << ns1::calculate(s) << endl;
//     cout << "Surface Area: " << ns2::calculate(s) << endl;

//     cout << "\n--- Cylinder Calculations (R: " << r << ", H: " << h << ") ---" << endl;
//     cout << "Volume: " << ns1::calculate(r, h) << endl;
//     cout << "Surface Area: " << ns2::calculate(r, h) << endl;

//     cout << "\n--- Square Pyramid Calculations ---" << endl;
//     cout << "Volume (Base: " << bs << ", Height: " << ph << "): " << ns1::calculate(bs, ph, true) << endl;
//     cout << "Surface Area (Base: " << bs << ", Slant Height: " << sh << "): " << ns2::calculate(bs, sh, true) << endl;
//     return 0;
// }
    



                           // string 👌👌👌
// #include <iostream>
// using namespace std;
// int main(){
// string str1,str2,str3;
// str1="hello";
// str2="world";
// str3=str1+" "+ str3;
// cout<< " length of string " << str3.length() << endl;  //  length of string 6
// return 0;
// }