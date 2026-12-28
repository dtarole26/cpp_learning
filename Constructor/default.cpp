/* default constructor */
#include<iostream>
using namespace std;
class Motor{
  private:
    int speed;
    bool running;
  public:
    Motor(){
      speed = 0;
      running = false;
    }
  void MotorStatus() const{
    cout << "Speed: " << speed << "\n";
    cout << "Runing status: " << running << "\n";
  }
};
int main(){
  Motor motor;
  motor.MotorStatus();
  return 0;
}
