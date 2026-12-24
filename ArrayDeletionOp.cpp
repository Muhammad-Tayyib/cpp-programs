#include <iostream>
using namespace std;

int main() {
    int arr[80], n, position;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter position to delete (1 to " << n << "): ";
    cin >> position;

    if (position < 1 || position > n) {
        cout << "Invalid position.";
    } else {
        // Shift elements to the left
        for (int i = position - 1; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }

        n--;

        cout << "Array after deletion:\n";
        for (int i = 0; i < n; i++) {
            cout << arr[i] << "  ";
        }
    }

    return 0;
}
