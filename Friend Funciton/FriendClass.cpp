/* Friend Class - whose member funciotns are grandted permission to ascces private adn protected member of another funciton

so the friend class can access the private and protected member of another calss 
*/
#include<iostream>
using namespace std;

class Motor{
  private:
    int rpm;
    float temperature;
    float current;
  public:
    Motor(int r, float t, float c):rpm(r),temperature(t),current(c){
    }
    friend class DiagnosticManager;
};
class DiagnosticManager{
  public:
    void CheckSpeed(const Motor& m){
      if(m.rpm > 3000){
        cout << "Overspeed detected\n";
      }
      else {
        cout << "Speed normal\n";
      }
    }
    void CheckTemperature(const Motor& m){
      if(m.temperature > 80){
        cout << "Overheating detected\n";
      }
      else {
        cout << "Temperature normal\n";
      }
    }
    void CheckCurrent(const Motor& m){
      if(m.current > 15){
        cout << "Overcurrent detected\n";
      }
      else {
        cout << "Current normal\n";
      }
    }
};
int main(){
  Motor motor(3000,70.0f,20.2f);
  DiagnosticManager DiagManager;
  DiagManager.CheckSpeed(motor);
  DiagManager.CheckTemperature(motor);
  DiagManager.CheckCurrent(motor);

  return 0;
}
