/* namespaace used to localize the global identifier names to avoid the name collisions.
for example we have two sensor temperature and pressure sensor
*/
#include<iostream>
namespace TemperatureSensor {
  void display(){
    std::cout<<"temperature sensor..."<<"\n";
  }
}
namespace PressureSensor {
  void display(){
    std::cout<<"Pressure sensor..."<<"\n";
  }
}
int main()
{
  TemperatureSensor::display();
  PressureSensor::display();
  //can be use like below
  using namespace TemperatureSensor;
  display();
  
  //using namespace PressureSensor;
  //display(); // gives error name collision
  
}
