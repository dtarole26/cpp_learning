/*
Deep copy:
Deep copy allocate seprate memort for object

*/
#include<iostream>
using namespace std;
class UARTbuffer{
  private:
    int *data;
  public:
    UARTbuffer(int value): data(new int(value)){
      
    }
    // Deep copy constructor
    UARTbuffer(const UARTbuffer& obj): data(new int (*obj.data)){
      
    }
    void setData(int value){
      *data = value;
    }
    int getData() const {
      return *data;
    }
    ~UARTbuffer(){
      delete data;
    }
};
int main()
{
  UARTbuffer buffer1(100);
  cout << buffer1.getData() << "\n";
  UARTbuffer buffer2 = buffer1; 
  cout << buffer2.getData() << "\n";
  buffer2.setData(200);
  cout << buffer1.getData() << "\n";
  cout << buffer2.getData() << "\n";
}
