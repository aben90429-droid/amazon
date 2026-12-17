#include <iostream>
#include <limits>
using namespace std;
int main() {
    int choose = 0;
    float a,b,c,result;
    do {
        cout << "-----mean------"<< endl;
        cout << "1= addition"<< endl;
        cout << "2= subtraction"<< endl;
        cout << "3= multiplication"<< endl;
        cout << "4= division"<< endl;
        cout << "5= area"<< endl;
        cout << "6= volume "<< endl;
        cout << "7= area of a circle"<<endl;
        cout << "8= temp "<< endl;
        cout << "9= accelaration "<< endl;

        cout <<"-----------------"<<endl;
        cout << "choose the operation: "; 
        cin >> choose;
      if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "invalid input. Please enter a number between 1 and 5." << endl;
            continue;
        }
    
        switch (choose){
            case 1: {
               
                cout << "enter the first number: ";
                cin >> a;
                cout << "enter the second number: ";
                cin >> b;
                result = a + b;
                cout << "the result is: " << result << endl;
                break;
            }
            case 2: {
                
                cout << "enter the first number: ";
                cin >> a;
                cout << "enter the second number: ";
                cin >> b;
                result = a - b;
                cout << "the result is: " << result << endl;
                break;
            }
            case 3: {
               
                cout << "enter the first number: ";
                cin >> a;
                cout << "enter the second number: ";
                cin >> b;
                result = a * b;
                cout << "the result is: " << result << endl;
                break;
            }
            case 4: {
              
                cout << "enter the first number: ";
                cin >> a;
                cout << "enter the second number: ";
                cin >> b;
                if (b != 0) {
                    result = a / b;
                    cout << "the result is: " << result << endl;
                } else {
                    cout << "error: division by zero is not allowed." << endl;
                }
                break;
            }
            case 5:{
           
        cout << "the width ";
        cin >> a;
        cout << "the hight ";
        cin >> b;
        result = a * b;
        cout << "the area is " << result << endl;
break;
            }
            case 6:{
     
       cout << "the width ";
        cin >> a;
        cout << "the hight ";
        cin >> b;
        cout << "the hight";
        cin >> c;
        result = a * b * c;
        cout << "the volume is " << result << endl;
        break;

            }
           case 7: { 
           
            cout << "what is the radious ";
            cin >> a;
            result = 3.14 * a * a;
            cout << "the area of the circle is " << result << endl;
            break;
           }
           case 8: {
        
            cout << "1= f to c "<<endl;
            cout << "2= c to f"<< endl;
            cout << "3= c to k"<< endl;
            cout << "4= f to k "<< endl;
            cin >> a;
            if (a == 1){
              
                cout << "what is f ";
                cin >> a;
                result = (a - 32) * 5/9;
                cout << "in c is " << result << endl;
            }
            //bro i am tired fucher me fix it you self 
            break;
           }
           case 9:{
           
            cout << "the vi ";
            cin >> a;
            cout << "the vf ";
            cin >> b;
            cout << "time ";
            cin >> c;
            result = (b-a)/c;
            cout << "the acceleration is "<< result << endl;
            break;
           }

        }
    
    } while (choose != 5);

return 0;
}  