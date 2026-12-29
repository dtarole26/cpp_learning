/* Railway automatic train protection system
Singel inheritance
*/
#include<iostream>
using namespace std;
class RailwayDevice{
private:
  int DeviceId;
public:
  RailwayDevice(int id):DeviceId(id){
  }
  void SetDeviceId(int id){
    DeviceId = id;
  }
  void DisplayId() const{
    cout << "Device Id: " << DeviceId << endl;
  }
};
class Sensor: public RailwayDevice
{
private:
  bool Calibrated;
public:
  Sensor(int id): RailwayDevice(id), Calibrated(false){
  }
  void calibration(bool value){
    Calibrated = true;
    cout << "Sensor is calibrated" << endl;
  }
  bool isCalibrated() const{
    return Calibrated;
  }
  
};
int main()
{
Sensor s(101);
s.DisplayId();
cout << "Calibrated: " << s.isCalibrated() << endl;
s.calibration(true);
cout << "Calibrated: " << s.isCalibrated() << endl;
  
return 0;
}
