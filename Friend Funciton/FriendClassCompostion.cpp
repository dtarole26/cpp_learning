/* Friend class : excersice
Battery - Voltage, Current , temperature
BatteryManagementSystem -  Calculate power consumption, check battry health
*/
#include<iostream>
using namespace std;
class Battery{
private:
  float voltage;
  float current;
  float temperature;
public:
  Battery(float v, float c, float t):voltage(v),current(c),temperature(t){
    
  }
  void Monitor() const {
    cout << "Voltage: " << voltage << " volt" << endl;
    cout << "Current: " << current << " amp" << endl;
    cout << "Temperature: " << temperature << " C" << endl;
  }
  friend class BatteryManagementSystem;
};
class BatteryManagementSystem{
  Battery B; // composition
public:
  BatteryManagementSystem(float v,float c, float t):B(v, c, t){
    
  }
  void MonitorBattery() const{
    B.Monitor();
  }
  void CalPower(){
    float power = B.voltage * B.current;
    cout << "Power: " << power << " watt" << endl;
  }
  void CheckBatteryHealth(){
    if(B.temperature > 60){
      cout << "Battery is not Healthy\n";
    }
    else {
      cout << "Battery is healthy\n";
    }
  }
};
int main(){
  BatteryManagementSystem BMS(5.0f, 3.0f, 55.5f);
  BMS.MonitorBattery();
  BMS.CalPower();
  BMS.CheckBatteryHealth();
  
  
  return 0;
}
