#include <iostream>

using namespace std;
int main() {
    // Write C++ code here
    int choos[6];
    for (int i = 0 ; i < 6; i++ ){
        cout << "inter "<< i + 1 <<": ";
        cin >> choos[i];
    }
 
         for(int i = 0;i < 6; i++){
      if ( (choos[i] % 2) == 0){
          cout << choos[i];
      }else{continue;}
         }
      
    return 0;
}