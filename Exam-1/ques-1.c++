#include <iostream>
using namespace std;

int main () {
    int arr[10] = {10, 20, 30, 40, 50, 10, 20, 10};
    int newArr[10] = {};
    int size = 8, newSize = 0;

    for (int i = 0; i < size; i++) {
        bool dublicate = false;

        for (int j = 0; j < newSize; j++) {
            if (arr[i] == newArr[j]) {
                dublicate = true;
            }
        }

        if (dublicate == false) {
            newArr[newSize] = arr[i];
            newSize++;
        }
    }

    cout << "Array After Removing Dublicate Elements." << endl;

    for (int i = 0; i < newSize; i++) {
        cout << newArr[i] << " ";
    }
    
    return 0;
}