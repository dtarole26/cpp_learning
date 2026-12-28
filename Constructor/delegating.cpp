/* Delagating constructor - which called another same constructor of the same class */
#include<iostream>
using namespace std;
class Actuator{
  private:
    int id;
    int position;
    int speed;
  public:
    Actuator(int i, int p, int s): id(i),position(p),speed(s){
      cout << "Parameterised constructor is called\n";
    }
    Actuator(): Actuator(1,0,1500){
      cout << "Default constructor is called\n";
    }
    Actuator(int i): Actuator(i,2,6000){
      cout << "Single delegating constructor is called\n";
    }

    void Display() const{
      cout << "id: "<< id << "\n";
      cout << "position: " << position << "\n";
      cout << "speed: " << speed << "\n";
    }
    
};
int main(){
  Actuator a1(3,4,1000);
  a1.Display();
  Actuator a2;
  a2.Display();
  Actuator a3(5);
  a3.Display();
  
  return 0;
}
