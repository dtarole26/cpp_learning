/*
static keywords allows the data and member function belongs to the same class 

data memeber - only one object created ,copy create and shared among the objec;
member fucntion : can be called wihtout object using class name reference 
*/
#include<iostream>
using namespace std;
class Battery{
  private:
    // Non Static data members
    float voltage;
    float temperature;
   // Static Data member
   // Decalration part
    static float maxVoltage;
    static float minVoltage;
  public:
    //Parametrized consturctor
    Battery(float v, float t):voltage(v), temperature(t){
    }
    static void setVoltageLimits(int min, int max){
        minVoltage = min;
        maxVoltage = max;
    }
    static void DisplayLimits() {
      cout << "Min Voltage: "<< minVoltage << "\n";
      cout << "Max Voltage: "<< maxVoltage << "\n";
    }

    void CheckBatteryStatus() const{
        cout << "Voltage : "<< voltage << "\n";
        cout << "Temperature : " << temperature << "\n";

        if(voltage > maxVoltage){
          cout << "Overvoltage detected\n";
        }
        else if (voltage < minVoltage) {
          cout << "Undervoltage detected\n";
        }
        else {
          cout << "Normal voltage\n";
        }
    }
};
//Initialize static data member
// Define part
float Battery :: minVoltage = 3.0f;
float Battery :: maxVoltage = 4.2f;
int main(){
  Battery::DisplayLimits();
  Battery b1(4.2,30);
  b1.CheckBatteryStatus();
  Battery b2(4.5,30);
  b2.CheckBatteryStatus();
  Battery b3(2.9,15);
  b3.CheckBatteryStatus();
  Battery::setVoltageLimits(2.0f,3.0f);
  b1.CheckBatteryStatus();
  b2.CheckBatteryStatus();
  b3.CheckBatteryStatus();

  return 0;
}
