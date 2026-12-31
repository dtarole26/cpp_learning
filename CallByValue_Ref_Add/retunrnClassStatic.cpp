/*
Call by valur.reference , address 
Scenario:
Temperature and humidity sensor -> add average of these
*/
#include<iostream>
using namespace std;
class Sensor{
    float temperature;
    float humidity;
public:
    void SetData(float t, float h){
        temperature = t;
        humidity = h;
    }
    void GetData() const {
        cout << "Temperature: "<< temperature << " C"<< endl;
        cout << "Humidity: "<< humidity << " C"<< endl;
    }
    Sensor AddByValue(Sensor obj1, Sensor obj2){
        Sensor temp;
        temp.temperature = (obj1.temperature + obj2.temperature)/2;
        temp.humidity = (obj1.humidity + obj2.humidity)/2;
        return temp;
    }
    Sensor& AddByRef(Sensor &obj1, Sensor &obj2){
        static Sensor temp; // using static approach
        temp.temperature = (obj1.temperature + obj2.temperature)/2;
        temp.humidity = (obj1.humidity + obj2.humidity)/2;   
        return temp; // to avoid dangling reference
    }
    Sensor* AddByAdd(Sensor *p1, Sensor *p2){
        static Sensor temp; // using static approach
        temp.temperature = (p1->temperature + p2->temperature)/2;
        temp.humidity = (p1->humidity + p2->humidity)/2;   
        return &temp; // to avoid dangling pointer 
    }
};
int main(){
    Sensor s1,s2,s3,s4,s5;
    s1.SetData(20.5, 30.5);
    s2.SetData(40, 50);
    s3 = s1.AddByValue(s1,s2);
    s3.GetData();
    s4 = s1.AddByRef(s1,s2);
    s4.GetData();
    Sensor *ptr = s5.AddByAdd(&s1,&s2);
    ptr -> GetData();
    return 0;
}
