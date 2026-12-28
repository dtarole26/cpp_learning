/* allowed same name but different parameter 
Compile time polymorphism 
Type can be:
1. no of arguments
2. different parameter
3. order of parameter
*/
#include<iostream>
class TemperatureSensor{
  public:
    float ReadTemperature(){
      return 35.5f;
    }
};
class PressureSensor{
  public:
    float ReadPressure(){
      return 5.2f;
    }
};
class SensorController{
  public:
    void ReadSensor(TemperatureSensor &sensor){
      std::cout << sensor.ReadTemperature() << " C" << "\n";
    }
    void ReadSensor(PressureSensor &sensor){
      std::cout << sensor.ReadPressure() << " bar" <<"\n";
    }
};
int main()
{
  TemperatureSensor temp;
  PressureSensor press;
  SensorController Sensor;

  Sensor.ReadSensor(temp);
  Sensor.ReadSensor(press);
  return 0;
}
