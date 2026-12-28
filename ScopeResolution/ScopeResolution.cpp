/* Scope resolution operator , can access global vairable if local variable woith same name present
*/

#include<iostream>
using namespace std;
int x = 10;
int main()
{
  int x = 100;
  cout << x << "\n";
  cout << ::x << "\n";
}
