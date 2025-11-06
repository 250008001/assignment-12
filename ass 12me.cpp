#include <iostream>
using namespace std;
class rectangle {
    public: 
    
    rectangle(){
        length =1;
        breadth=1;
    }
    rectangle(float l,float b){
        length= l;
        breadth= b;
    }
    float length;
    float breadth;
    
    void calculate() {
        float area= length* breadth;
        cout<<"Area : " <<area<<endl;
        
    }
    
};

int main()
{
    cout<<"Initial ";
    rectangle r1;
    
    r1.calculate();
    float l,b;
    
    cout<<"Enter the values of length and breadth = ";
    cin>>l;
    cin>>b;
    rectangle r2(l,b);
    r2.calculate();
    
    
    
    
    
    
    return 0;
}
