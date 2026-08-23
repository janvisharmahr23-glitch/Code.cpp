#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 20, temp;
    
    // Displaying values before swapping
    cout << "Before swapping: a = " << a << ", b = " << b << endl;
    
    // Swapping logic
    temp = a;
    a = b;
    b = temp;
    
    // Displaying values after swapping
    cout << "After swapping: a = " << a << ", b = " << b << endl;
    
    return 0;
}
