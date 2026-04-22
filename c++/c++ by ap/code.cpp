
// cpp boiler plate ✅
// #include <iostream>
// using namespace std;
// int main(){

//     return 0;
// }

// snippets ✅
// 	"cpp boilerplate": {
// 		"prefix": "cpp boiler",
// 		"body": [
// 			"#include<iostream>\n",
//             "using namespace std;",
// 			"int main(){",
// 			"\t$1",
// 			"\treturn 0;",
// 			"}",
// 		],
// 		"description": "the cpp  language boilerplate"
// 	}
// }

// output in cpp ✅   => //  cout<<"hi i am sanjeev";

// #include <iostream>
// using namespace std;
// int main(){

//     // cout<<"hi i am sanjeev"<<endl;
//     //  cout<<"hi\n i am sanjeev";
//     return 0;
// }

//   print patter in cpp ✅
// ****
// ***
// **
// *

//  #include<iostream>
// using namespace std;
// int main(){
//     cout<<"**** \n***\n**\n*\n";
//     return 0;
// }

//   compile AND execute  in cpp ✅
// compile => g++ filename    // g++ code.cpp
// execute => ./yourExefilename    // ./a.exe

//   variable declaration in cpp ✅
//  int a=10;
//  float b=5.3;

//  int a;  // this will give garbage value for a

// int a;  // this will give garbage value for a
// a=5; // this will agign 5 into a, this is true

//    int a=10;
//    int b=5;
//    2*(a+b);  // here 2 is literals but a and b is variable

// perimeter of rectangle in cpp ✅
// #include<iostream>
// using namespace std;
// int main(){

//     int a=10;
//     int b=5;
//  int p=2*(a+b);
//     cout<<"the value of a = "<<a<<endl;
//     cout<<"the value of b = "<<b<<"\n";
//     //    cout<<"the value of perimeter is  = "<<p<<"\n";
//        cout<<"the value of perimeter is  = "<<p<<endl;
//     return 0;
// }

// largest of rectangle in cpp ✅
// #include<iostream>
// using namespace std;
// int main(){
//     int a=10;
//     int b=5;

//     if(a>b){
//         cout<<"greater is "<<a<<endl;
//     }
//     else{
//         cout<<"greater is "<<b<<endl;

//     }
//     return 0;
// }

//  sum of two number in cpp ✅
// #include<iostream>
// using namespace std;
// int main(){
//     int a;
//     int b;
//     cout<<"enter the number:";
//     cin>>a>>b;
//     int sum;
//     sum=a+b;
//     cout<<"sum of "<<a<<" and "<<b<<" is "<<sum<<endl;
//     return 0;
// }

//   average of three number in cpp ✅ (without using namespace )
// #include<iostream>
// // using namespace std;
// int main(){

// int a,b,c;
// std::cout<<"enter the number";
// std::cin>>a>>b>>c;

// int average=(a+b+c)/3;
// std::cout<<"the average of "<<a<<", " << b<<", "<< c <<", "<<"is => "<<average<<std::endl;

// }

//    average of three number in cpp ✅

// #include<iostream>
//  using namespace std;
// int main(){

// int a,b,c;
// cout<<"enter the number";
// cin>>a>>b>>c;

// int average=(a+b+c)/3;
// cout<<"the average of "<<a<<", " << b<<", "<< c <<", "<<"is => "<<average<<endl;
// }

// simple calculator ✅
// #include<iostream>
// using namespace std;
// int main(){
//     int a,b;
//     cout<<"enter the two number:";
//     cin>>a>>b;
//     cout<<"enter the operator: ";
//     char op;
//     cin>>op;
//     if(op=='+')
//     {
// cout<<"sum is "<<a+b<<endl;
//     }

//      else if(op=='/')
//     {
// cout<<" division  is "<<a/b<<endl;
//     }

//      else if(op=='-')
//     {
// cout<<"difference is "<<a-b<<endl;
//     }

//     else if(op=='*')
//     {
// cout<<"product of "<<a <<" and " << b << " is "<<a*b<<endl;
//     }
// else{
//     cout<<"invalid choice :> " <<op<<endl;;
// }
//     return 0;
// }

// using switch statement (calculator) ✅
// #include <iostream>
// #include <iomanip>  // 👈 #include <iomanip> is a header file in C++ that gives you tools to control how output is displayed.
// using namespace std;
// int main()
// {
//     float a, b;
//     cout << "enter the two number:";
//     cin >> a >> b;
//     cout << "enter the operator: ";
//     char op;
//     cin >> op;
//     cout << fixed << setprecision(2);  // 👈 important line

//     switch (op)
//     {
//     case '+':
//         cout << "sum is " << a + b << endl;
//         break;

//     // case '/':
//     // if(b==0){
//     //     cout<<" error, we can't divide when denominator is 0 :> ";
//     //     break;
//     // }
//     // else {
//     //     cout << " division  is " << a / b << endl;
//     //     break;
//     // }

//   case '/':
//     if(b==0){
//         cout<<" error, we can't divide when denominator is 0 :> ";
//     }
//     else {
//         cout << " division  is " << a / b << endl;
//     }
// break;
//     case '-':
//         cout << "difference is " << a - b << endl;
//         break;

//     case '*':
//         cout << "product of " << a << " and " << b << " is " << a * b << endl;
//         break;

//     default:
//         cout << "invalid choice :> " << op << endl;
//         break;
//     }

//     return 0;
// }

// ⚡ Simple analogy
// iostream → lets you print
// iomanip → lets you decorate how you print
// its one use is setting precision 😍😍
// cout << fixed << setprecision(2);  // 👈 important line

// looping concept ✅✅

// 1. for loop🤭
// #include<iostream>
// using namespace std;
// int main(){
// for(int i=0;i<20;i++){
//     cout<<"the value is :> "<<i<<endl;
// }
//     return 0;
// }
// PATTERN PRINTING 😍😍😍
// 1
// 1 2
// 1 2 3
// 1 2 3 4
// 1 2 3 4 5

// #include<iostream>
// using namespace std;
// int main(){
// for(int i=1;i<=5;i++){
//     for(int j=1;j<=i;j++){
//     cout<<j<<" ";
// }
// cout<<endl;
// }
//     return 0;
// }

// 1 2 3 4 5
// 1 2 3 4
// 1 2 3
// 1 2
// 1

// #include<iostream>
// using namespace std;
// int main(){
// for(int i=5;i>=1;i--){
//     for(int j=1;j<=i;j++){
//     cout<<j<<" ";
// }
// cout<<endl;
// }
//     return 0;
// }

// 1
// 2 2
// 3 3 3
// 4 4 4 4
// 5 5 5 5 5

// #include<iostream>
// using namespace std;
// int main(){
// for(int i=1;i<=5;i++){
//     for(int j=1;j<=i;j++){
//     cout<<i<<" ";
// }
// cout<<endl;
// }
//     return 0;
// }

// 5 5 5 5 5
// 4 4 4 4
// 3 3 3
// 2 2
// 1

// #include<iostream>
// using namespace std;
// int main(){
// for(int i=5;i>=1;i--){
//     for(int j=1;j<=i;j++){
//     cout<<i<<" ";
// }
// cout<<endl;
// }
//     return 0;
// }

// *
// * *
// * * *
// * * * *
// * * * * *

// #include<iostream>
// using namespace std;
// int main(){
// for(int i=1;i<=5;i++){
//     for(int j=1;j<=i;j++){
//     cout<<"*"<<" ";
// }
// cout<<endl;
// }
//     return 0;
// }

// * * * * *
// * * * *
// * * *
// * *
// *

// #include<iostream>
// using namespace std;
// int main(){
// for(int i=5;i>=1;i--){
//     for(int j=1;j<=i;j++){
//     cout<<"*"<<" ";
// }
// cout<<endl;
// }
//     return 0;
// }

//     1       🔥🔥
//    121
//   12321

// #include<iostream>
// using namespace std;
// int main(){
// for(int i=1;i<=4;i++){
//     for(int j=1;j<=2*i-1;j++){
//     cout<<j<<" ";
// }
// cout<<endl;
// }
//     return 0;
// }

// 1 1 1 1
// 2 2 2 2
// 3 3 3 3
// 4 4 4 4

// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=1;i<=4;i++){
//         for(int j=1;j<=4;j++){
//             cout<<i<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// character pyramid pattern 🤭🤭🤭 ( vvvviiii ❌❎ )

// A
// B C
// D E F
// G H I J

// #include<iostream>
// using namespace std;
// int main(){
//     char ch='A';
//     int n=4;
//     for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++){
//   cout<< ch <<" ";
//   ch ++;
//     }
//     cout<<endl;
//     }
//     return 0;
// }

//   *****           //// vvvviiii ❌❎
//   *   *
//   *   *
//   *****

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n = 4;
//     for (int i = 1; i <= n; i++)
//     {
//         cout << "*";
//         for (int j = 1; j <= n - 1; j++)
//         {
//             if (i == 1 || i == n)
//             {
//                 cout << "*";
//             }
//             else
//             {
//                 cout << " ";
//             }
//         }

//         cout << "*" << endl;
//     }
//     return 0;
// }


                   //     *          // vviiii ❌❌❌❌
                   //    **
                   //   ***
                   //  ****


// #include<iostream>
// using namespace std;
// int main(){
//     int n=4;
//     for(int i=1;i<=n;i++){    // outer loop
//         // space
//         for(int j=1;j<=n-i;j++){
//             cout<<" ";
//         }

//         // stars

//         for(int j=1;j<=i;j++){
//             cout<<"*";
//         }
//         cout << endl;
//     }
//     return 0;
// }







// while loop 🤭🤭
// #include<iostream>
// using namespace std;
// int main(){
//     int i=1;
//     int n;
//     cout<<"enter the number: ";
//     cin>>n;
//     while(i<=n){
//         cout<<i<<endl;
//         i++;
//     }
//     return 0;
// }

// Do while loop 🔥🔥

// #include<iostream>
//     using namespace std;
//     int main(){
//         int i=1;   // you have to initialize the variable otherwise it will give u error.
//         int n;
//         cout<<"enter the number: ";
//         cin>>n;
//         do{
//             cout<<i<<endl;
//             i++;
//         }while(i<=n);
//         return 0;
//     }

// some examples of loop (many will be added later 🤣) 👇👇
// 1. prime check ✅
// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     int count = 0;
//     cout << "enter the number: ";
//     cin >> n;

//     if (n == 0 || n == 1)
//     {
//         cout << "neither prime nor composite :> ";
//         return 0;
//     }
//     for (int i = 2; i <= n / 2; i++)
//     {
//         if (n % i == 0)
//         {
//             count++;
//         }
//     }

//     if (count == 0)
//     {
//         cout << "it is prime number: ";
//     }
//     else
//     {
//         cout << "number is not prime: ";
//     }
//     return 0;
// }

// prime number display from 1 to N ✅✅

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n,i,j;
//     cout << "enter the number: ";
//     cin >> n;
//     if (n == 0 || n == 1)
//     {
//         cout << "neither prime nor composite :> ";
//         return 0;
//     }

//     for (i = 2; i <= n ; i++)
//     {
//          int count = 0;
//         for ( j=2;j<=i/2;j++){
//         if (i % j == 0)
//         {
//             count++;
//         }
//     }

//     if (count == 0)
//     {
//         cout << i <<endl;
//     }

//     }
//     return 0;
// }

//  function 🔥🔥🔥

// sum of two number ✅
// #include<iostream>
// using namespace std;
// int sum (int a,int b){
//     return a+b;
// }
// int main(){
//     int a,b;
//     cout<<"enter the number: ";
//     cin>>a>>b;
//     int res=sum(a,b);
//     cout<<"sum is "<<res<<endl;
//     return 0;
// }

// average of 2 number ✅✅

// #include<iostream>
// using namespace std;
// float ave (int a,int b){
//     // return  (a+b)/2.0;
//     return  (float) (a+b)/2;
// }
// int main(){
//     int a,b;
//     cout<<"enter the number: ";
//     cin>>a>>b;
//     float res=ave(a,b);
//     cout<<"sum is "<<res<<endl;
//     return 0;
// }

// playing with 3 number but  with 2 parameter 🤔🤔

// #include<iostream>
// using namespace std;
// float ave (int a,int b){
//     // return  (a+b)/2.0;
//     return  (float) (a+b)/2;
// }
// int main(){
//     int a,b,c;
//     cout<<"enter the number: ";
//     cin>>a>>b>>c;
//     float res=ave(ave(a,b),c);
//     cout<<"average is "<<res<<endl;
//     return 0;
// }

                  // average of 3 number 😒
// #include<iostream>
// #include<iomanip>
// using namespace std;
// float ave (float a,float b,float c){
//     // return  (a+b)/2.0;
//     return   (a+b+c)/3.0;
// }
// int main(){
//     float a,b,c;
//     cout<<"enter the number: ";
//     cin>>a>>b>>c;
//     cout<<fixed<<setprecision(3);
//     float res=ave(a,b,c);
//     cout<<"average  is "<<res<<endl;
//     return 0;
// }



                          
                // pointers concept in cpp ✅✅
    // basic concept 🤔
//     #include<iostream>
//     using namespace std;
//     int main(){
//         int n=5;
//       //  cout<<&n<<endl;
//         int *ptr =&n;
//       //  cout<<ptr<<endl;
// cout<<&n <<" = "<<ptr<<endl;
//         return 0;
//     }

       // accessing value 😒
//    #include<iostream>
//     using namespace std;
//     int main(){
//         int n=5;
//         int *ptr =&n;
// cout<<&n <<" = "<<ptr<<endl;  // address 
// cout << n << " = "<<*ptr<<endl;   // dereferencing 
//         return 0;
//     }

    // double pointers 😍😍😍
// #include<iostream>
// using namespace std;
// int main(){
//     int n=10;
//     int *ptr =&n;
//     int **pptr=&ptr;    

//     cout << n <<" = "<< *ptr <<" = "<< **pptr <<endl;   // 10 = 10 = 10
//     return 0; 
// }


         // double pointer funny things 🤦‍♂️🤦‍♂️🤦‍♂️🤦‍♂️
          
    //      n       ptr     pptr       => variables   
    //     10       0x100   0x108      => ptr = 0x100    => pptr = 0x108
    //   0x100      0x108   0x112      => *ptr = 10      => *pptr = 0x100
    //                                                   => **pptr = 10 


                     // ARRAYS IN CPP 🤭🔥😍🤣👇
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5};
//     for(int i=0;i<5;i++){
//         cout<<arr[i]<<endl;
//     }
//     return 0;
// }
 
                   // fantastic trick 😍😍🔥🔥🔥🔥🔥🔥🔥

//   #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5};
//     int size = sizeof(arr)/sizeof(arr[0]);    // wow moment 😍😍😍
//     for(int i=0;i<size;i++){
//         cout<<arr[i]<<endl;
//     }
//     return 0;
// }


              // largest number in an array 🤣🤣
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[9] = {1,2,3,4,5,10,-1,2,-10};
//     int max= arr[0];
//     int temp ;
//     for(int i=0;i<9;i++){
//         int temp=arr[i];
//     if(max<temp){
//     max=temp;
//     }
// }
// cout<<max<<endl;
//     return 0;
// }

              // smallest in an array 😍😍

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[] = {1,2,3,4,5,10,-1,2,-10};
//     int size= sizeof(arr)/sizeof(arr[0]);
//     int min= arr[0];
//     int temp ;
//     for(int i=0;i<size;i++){
//         int temp=arr[i];
//     if(min>temp){
//     min=temp;
//     }
// }
// cout<<min<<endl;
//     return 0;
// }

                 // Searching first element in an array  🔥🔥🔥
//  #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5,6,7,5,8};
// int size = sizeof(arr)/sizeof(arr[0]);
// for(int i=0;i<size;i++){
//     if(arr[i]==60){
//         cout<< "index is " << i << endl;
//         return 0;
//     }
// }
//     return -1;
// }


                                 // linear search 🔥🔥🔥🤭
// #include<iostream>
// using namespace std;
// int linearSearch(int arr[], int size,int key){
//     for(int i=0;i<size;i++){
//         if(arr[i]==key){
//             return i;
//         }
//     }
//     return -1;
// }
// int main(){
//     int arr[]={1,2,3,4,5,6,7,8,9};
//     int size=sizeof(arr)/sizeof(arr[0]);
//     int key;
//     cout<<"enter key:) ";
//     cin>>key;
//     cout<<" index is " << linearSearch(arr,size,key)<<endl; 

//     return 0;
// }


                     // reversing an array ✅✅
        // method:01 🔥
#include<iostream>
using namespace std;
int main(){
    int arr[]={1,3,5,7,9,10};
    int size=sizeof(arr)/sizeof(arr[0]);
    int rev[size],i;
    for(i=size-1;i>=0;i--){
        rev[i]=arr[i];
    }
cout<<"reverse is :)";
    for( i=0;i<size;i++){
        cout<<rev[i]<<" ";
    }
    return 0;
}