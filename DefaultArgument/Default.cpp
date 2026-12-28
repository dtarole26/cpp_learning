/* Default argument - funciton can have deafult argument , start form right most
*/

#include<iostream>
using namespace std;
class Sensor{
  public:
    void CheckTemperature(float temperature ,float threshold = 80){
      if(temperature > threshold){
        cout << "High Temperature Alert\n";
      }
      else {
          cout << "Normal Temperature\n";
        }
    }
};
int main(){
  Sensor s;
  s.CheckTemperature(60);
  s.CheckTemperature(90);
  s.CheckTemperature(100,120);
  return 0;
}
