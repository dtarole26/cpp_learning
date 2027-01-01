/*
Friend with multiple classed
scenario: Dc load 
Motor and LED lamp - calculate power cusumption and total engery
time operated be motor 3 hr and led lamp 4;

*/
#include<iostream>
using namespace std;
class EnergyPower;
class LED; // foward declartion
class Motor{
  private:
    float voltage;
    float current;
  public:
    Motor(float v, float c):voltage(v), current(c){
      
    }
    friend float CalTotalPower(const Motor &m, const LED &l);
   
};
class LED{
  private:
    float voltage;
    float current;
  public:
    LED(float v, float c):voltage(v), current(c){
      
    }
    friend float CalTotalPower(const Motor &m, const LED &l);

};
float CalTotalPower(const Motor& m, const LED &l){
  float motorPower =  m.voltage * m.current;
  float ledPower = l.voltage * l.current;
  float totalPower = motorPower+ledPower;
  return totalPower;
}
int main()
{
  Motor m(24,5);
  LED l(12,2);
  cout << "Total power :" << CalTotalPower(m, l) << " watt\n";
}
