/* provide alias name to existing variabel

systex: datatype &aliasName =  existing name;
*/

#include<iostream>
using namespace std;
int main()
{
  int x = 10;
  int *ptr = &x;
  int a[5] = {10,20,30,40,50};
  //reference to vairable
  int &rx = x;
  cout << rx << "\n";

  // reference to pointer
  int* &rp = ptr;
  cout << *rp << "\n";

  // reference to array
  int (&ra)[5] = a;
  for(auto i : ra){
    cout << i << "\n";
  }
  return 0;
}
