
#include <iostream>
using namespace std;

int main() {

    int arr[100];
    int size;

    int positive = 0;
    int negative = 0;

    cout << "Enter array size: ";
    cin >> size;

    cout << "Enter array elements: ";

    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < size; i++) {

        if (arr[i] > 0) {
            positive++;
        }
        else if (arr[i] < 0) {
            negative++;
        }

    }

    cout << "Positive Numbers: " << positive << endl;
    cout << "Negative Numbers: " << negative << endl;

    return 0;
}