/* Dynamic memory allocation for 2D Aray*/
#include<iostream>
int main(){
  
int **ptr;
  
int row = 2,col = 2,i,j;
  
ptr = new int*[row];

  for(int i=0;i<col;i++){
      ptr[i] = new int[i];
    }
  for(i=0;i<row;i++){
    for(j=0;j<col;j++){
      std::cin >> ptr[i][j];
    }
  }
  for(i=0;i<row;i++){
    for(j=0;j<col;j++){
      std::cout << ptr[i][j] <<"\n";
    }
  }
}
