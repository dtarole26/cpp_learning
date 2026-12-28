/* Parametrizes constructor */
#include<iostream>
using namespace std;
class TemperatureSensor{
  private:
    int Pin;
    float Threshold;
  public:
    TemperatureSensor(int p, float t): Pin(p),Threshold(t){
    }
  void Status() const{
    cout << "Pin: " << Pin << "\n";
    cout << "Thershold: "<< Threshold << "\n";
  }
};
int main(){
  TemperatureSensor temp1(5,80.0f);
  TemperatureSensor temp2(6,90.0f);

  temp1.Status();
  temp2.Status();
  return 0;
}
