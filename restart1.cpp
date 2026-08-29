#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main(){
    int c;
    float f;
    cin>>c;
    f = c*(9.0/5) + 32;
    cout<<c<<" Celsius = "<< fixed << setprecision(2) <<f <<" Fahrenheit"<<endl; 

}