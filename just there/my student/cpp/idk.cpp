#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(static_cast<unsigned int>(time(nullptr)));
    int secret = random() % 50 + 1;
    int guss = 0;
        int attomt = 0;

        while (guss!= secret) {
        cout << "guss ";
        if (!(cin >> guss)){
            cin.clear();
                cin.ignore(10000, '\n');
                cout << "why bro";
            continue;
        }
    attomt++;
        if (guss>secret){
        cout << "yo high " << attomt;
        
        }else if (guss < secret){
        cout << "to low "<<attomt;
        
        }else {
        cout << "good job you just wested you time " << secret << "attemt" << attomt;
        }
        }
    return 0;
}