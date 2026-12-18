#include <iostream>
using namespace std;

int main() {
    int values[4] = {4,2,6,1}; // You can change these to any random order
    int sum = 0;
    int max = values[0];
    for (int i = 0;i < 4; i++){
        if (values[i] > max)
        {max = values[i];}
    cout << "the max is "<< max<< endl;
    }
  cout << "the max is "<< max<< endl;  
}