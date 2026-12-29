/* Railway automatic train protection system
what covered in this exercise:
1.encapsulation
2.Inheritance 
3.constructor
4.getter setter funcions
5.constant member function
6.static contexpr
7. enum class
*/
#include<iostream>
using namespace std;
class RailwayDevice{
private:
  int DeviceId;
public:
  // paramterized constructor
  RailwayDevice(int id):DeviceId(id){
  }
  void SetDeviceId(int id){
    DeviceId = id;
  }
  void DisplayId() const{
    cout << "Device Id: " << DeviceId << endl;
  }
};
// Single inheritance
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
// Multilevel inheritance
// virutal to avoid diamond problem
class SpeedSensor : virtual public Sensor
{
  private:
    int CurrentSpeed;
  public:
    SpeedSensor(int id):Sensor(id), CurrentSpeed(0){
      
    }
  void setSpeed(int speed){
    if(speed < 0){
      cout << "invalid speed\n";
      return;
    }
    CurrentSpeed = speed;   
  }
  int getSpeed() const{
    return CurrentSpeed;
  }
};
enum class Signal{
  RED,
  YELLOW,
  GREEN
};
class SignalSensor: virtual public Sensor
{
  private:
    Signal CurrentSignal;
  public:
    // consturctor 
    SignalSensor(int id): Sensor(id), CurrentSignal(Signal::RED){

    }
    void setSignal(Signal signal){
      CurrentSignal = signal;
    }
    // constant member function
    Signal getSignal() const{
      return CurrentSignal;
    }
    void DisplaySignal() const{
      switch (CurrentSignal) {
        case Signal::RED:
          cout << "Signal : RED\n";
          break;
        case Signal::YELLOW:
          cout << "Signal : YELLOW\n";
          break;
        case Signal::GREEN:
          cout << "Signal : GREEN\n";
          break;
        default:
          cout << "Signal : Invalid\n";
          break;
      }
    }
};
//Hybird inheritance
class TrainProtectionSystem: public SpeedSensor,public SignalSensor
{
  private:
    // static constant expression 
    static constexpr int GREEN_SPEED_LIMIT = 100;
    static constexpr int YELLOW_SPEED_LIMIT = 40;
    // private member function , used within the class only
    void applyBrake() const{
      cout << "Brake Applied\n";
    }
    void emergencyBrake() const{
      cout << "Emergency brake applied\n";
    }

  public:
    TrainProtectionSystem(int id):Sensor(id),SpeedSensor(id),SignalSensor(id){
      
    }
    void monitorTrain() const {
      if(!isCalibrated()){
        cout << "Sensor not calibrated\n";
        return;
      }
      
      int speed = getSpeed();
      Signal signal =  getSignal();
      cout << "Current Speed: "<< speed << endl;
      DisplaySignal();
      switch (signal) {
        case Signal::GREEN:
          if(speed > GREEN_SPEED_LIMIT){
            cout << "Overspeed Detected\n";
            emergencyBrake();
          }
          else {
            cout << "Normal speed\n";
          }
          break;
        case Signal::YELLOW:
          if(speed > YELLOW_SPEED_LIMIT){
            applyBrake();
          }
          else {
            cout << "Process the caution\n";
          }
          break;
        case Signal::RED:
          if(speed > 0){
            emergencyBrake();
          }
          else {
            cout << "Remain stopped\n";
          }
          break;
        default:
          break;
      }
      
    }
  
  
};
int main()
{
  TrainProtectionSystem train(101);
  train.calibration(true);
  //Test case 1
  train.setSpeed(80);
  train.setSignal(Signal::GREEN);
  train.monitorTrain();
  cout << "---------------------------------"<< endl;
  //Test case 2
  train.setSpeed(180);
  train.setSignal(Signal::GREEN);
  train.monitorTrain();
  cout << "---------------------------------"<< endl;
  //Test case 3
  train.setSpeed(60);
  train.setSignal(Signal::YELLOW);
  train.monitorTrain();
  cout << "---------------------------------"<< endl;
  //Test case 4
  train.setSpeed(50);
  train.setSignal(Signal::RED);
  train.monitorTrain();
  
return 0;
}
