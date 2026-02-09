#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 10; ++i) {  // assuming loop from 1 to 10
        if (i > 5) {
            break;  // stop the loop if i > 5
        }
        cout << i << " ";  // print the value of i
    }
    return 0;
}
