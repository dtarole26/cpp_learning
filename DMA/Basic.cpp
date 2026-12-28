/* Dynamic memory allocation */
#include<iostream>
class Sensor {
public:
  void display() {
    std::cout << "Sensor is running\n"; 
  }
};

int main(){
  // allocating for single variable
  int *ptr = new int;
  // allocating for array
  int *aptr = new int[5]{10,20,30,40,50};
  //allocating for class object
  Sensor *obj = new Sensor;
  
  *ptr = 10;
  std::cout << *ptr << "\n";
  for(int i = 0;i<5;i++){
    std::cout << aptr[i] << "\n";
  }
  
  obj->display(); 

  delete obj;
  delete ptr;
  delete [] aptr;
}
