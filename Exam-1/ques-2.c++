#include <iostream>
using namespace std;

int main () {
    int arr[10] = {10, 20, 30, 40, 50};
    int size = 5;
    int larger = arr[0], second = -1;

    for (int i = 1; i < size; i++) {
        if (arr[i] > larger) {
            second = larger;
            larger = arr[i];
        }
        else if (arr[i] > second && arr[i] != larger) {
            second = arr[i];
        }
    }

    cout << "Larger : " << larger << endl;
    cout << "Second : " << second << endl;
    
    return 0;
}