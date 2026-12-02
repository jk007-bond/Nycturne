#include <iostream>
using namespace std;
int main(){
    bool isAwake = true;
    bool hasClearance = true;
    if (isAwake){
        if (hasClearance){
            cout << "Access granted.";
        }
        else{
            cout << "Clearance denied.";
        }
    }
    else{
        cout << "Detective is asleep.";
    }
    return 0;
}