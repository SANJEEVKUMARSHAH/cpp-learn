#include<iostream>
using namespace std;

class maxval
{

    public:
    float maxv( float x , float y)
    {
        if( x > y) {
            return x;
            
        }

        else {
            return y;
            
        }
    }

    int maxv( int x , int y)
    {
        if( x > y) {
            return x;
           
        }

        else {
            return y;
           
        }
    }

   
};
int main(){

    maxval m;
    cout << m.maxv(3.2,5.3);
    
    return 0;
}