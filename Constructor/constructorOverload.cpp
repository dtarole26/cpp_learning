/* onstructor Overloading
*/
#include<iostream>
using namespace std;
class Battery{
    int pin;
    float Voltage;
public:
    Battery(){
        pin = 0;
        Voltage = 0.0f;
        cout << "Default Contructor\n";
    }
    Battery(int p){
        pin = p;
        Voltage = 0.0f;
        cout << "Overloaded:Parameterized with one arg\n";
    }
    Battery(int p, float v): pin(p),Voltage(v){
        cout << "Overloaded:Parameterized with two arg\n";
    }
    Battery(float v, int p):Voltage(v),pin(p){
        cout << "Overloaded:Parameterized with order of arg\n";
    }
};
int main(){
    Battery b1,b2(1),b3(2,5.5f),b4(3.0f,3);
    
}
