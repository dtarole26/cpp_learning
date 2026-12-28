/* Friend function - can access private member of the class have special access 
*/
#include<iostream>
using namespace std;
class Motor{
  private:
    int CommandRPM;
    int ActualRPM;
  public:
    Motor(int command, int actual):CommandRPM(command),ActualRPM(actual){
    }

    friend void CheckMotor(const Motor& m);
};

void CheckMotor(const Motor& m){
  int deviation = abs(m.CommandRPM - m.ActualRPM);
  cout << "Command RPM: " << m.CommandRPM << "\n";
  cout << "Actual RPM: " << m.ActualRPM << "\n";
  cout << "Deviation: " << deviation << "\n";
  if(deviation > 100){
    cout << "Motor fault detected" << "\n";
  }
  else{
    cout << "Motor operating normally" << "\n";
  }
}
int main()
{
  Motor m(1250,1100);
  CheckMotor(m);
}
