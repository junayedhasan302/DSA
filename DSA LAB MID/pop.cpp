#include <iostream>
using namespace std;

int main() {
    int arr[6] = {10, 20, 5,55,77,90};
    int top = 3; // last index

    cout << "Before pop: " << arr[top] << endl;

    // pop
    top--;

    cout << "After pop, new top: " << arr[top] << endl;

    return 0;
}
