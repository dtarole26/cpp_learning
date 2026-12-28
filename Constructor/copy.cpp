/* Copy constructor - create new object using an exixting object of the same class */
#include<iostream>
using namespace std;
class SensorConfig{
  private:
    int SamplingRate;
    float Threshold;
  public:
    SensorConfig(int s, float t): SamplingRate(s),Threshold(t){
    }

    SensorConfig(const SensorConfig& obj): SamplingRate(obj.SamplingRate),Threshold(obj.Threshold){
    }

    void Display() const{
      cout << "Rate: "<< SamplingRate << "\n";
      cout << "Threshold: "<< Threshold << "\n";
    }
    
};
int main(){
  SensorConfig ActiveConfig(20, 10.5f);
  SensorConfig BackupConfig(ActiveConfig);
  ActiveConfig.Display();
  BackupConfig.Display();
  
  return 0;
}
