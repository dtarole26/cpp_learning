/*
Exercise 
int sensrId;
float minPressure;
float maxPressure;
bool active;

implementation :
1.Default 
2. Parameterized
3. Copy 
4. Delgating
5. Display memberfunciton
*/
#include<iostream>
using namespace std;
class PressureSensor{
  private:
    int sensorId;
    float minPressure;
    float maxPressure;
    bool active;
  public:
    PressureSensor(){
      cout << "Default constructor\n";
      sensorId = 0;
      minPressure = 0.0f;
      maxPressure = 0.0f;
      active = false;
    }
    explicit PressureSensor(int id, float min, float max, bool state): sensorId(id),minPressure(min),maxPressure(max),active(state){
      cout << "Parameterized constructor\n";
    }
    PressureSensor(int id) :PressureSensor(id, 0.0f,0.0f,false){
      cout << "single delgated constructor\n";
    }
    PressureSensor(const PressureSensor& p):sensorId(p.sensorId),minPressure(p.minPressure),maxPressure(p.maxPressure),active(p.active){
      cout << "Copy constructor\n";
    }
    void display() const{
      cout << "SensorId: " << sensorId << "\n";
      cout << "Min Pressure: " << minPressure << "\n";
      cout << "Max Pressure: " << maxPressure << "\n";
      cout << "Sensor Status: " << active << "\n";
    }
};
int main()
{
  PressureSensor p1,p2(10,22.5f,65.9f,true),p3(1);
  PressureSensor p4(p3);
  p1.display();
  p2.display();
  p3.display();
  p4.display();

  return 0;
}
