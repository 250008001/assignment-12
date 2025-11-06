#include <iostream>
using namespace std;
class complex{
    public:
    complex(){
       real=0;
       img=0;
    }
   complex(float r){
       real=r;
       img=0;
   } 
   complex(float r,float i){
       real=r;
       img = i;
   }
    float real;
    float img;
    
    void display(){
        cout<<"the complex number is : "<<real<<"+"<<"i"<<img<<endl;
    }
    
    
};
int main() {
    
    complex c1;
    cout << "Default constructor: ";
    c1.display();

    
    complex c2(5);
    cout << "Constructor with real part only: ";
    c2.display();

    
    complex c3(3, 4);
    cout << "Constructor with both parts: ";
    c3.display();

    return 0;
}
