#include <iostream>
using namespace std;
int main(){
    int time = 20;
    if (time < 18){
        cout << "Normal vision.";
    }
    else if (time < 21){
        cout << "Vision is deteriorating.";
    }
    else{
        cout << "Severely limited vision.";
    }
    return 0;
}