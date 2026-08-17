#include <iostream>
using namespace std;

int main() {
    int arr[100], n = 0;
    int choice, pos, value, key;

    do {
        cout << "\n\n----- ARRAY MENU -----";
        cout << "\n1. Create";
        cout << "\n2. Display";
        cout << "\n3. Insert";
        cout << "\n4. Delete";
        cout << "\n5. Linear Search";
        cout << "\n6. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter number of elements: ";
            cin >> n;

            cout << "Enter elements: ";
            for (int i = 0; i < n; i++) {
                cin >> arr[i];
            }
            cout << "Array created successfully.";
            break;

        case 2:
            if (n == 0) {
                cout << "Array is empty.";
            } else {
                cout << "Array elements: ";
                for (int i = 0; i < n; i++) {
                    cout << arr[i] << " ";
                }
            }
            break;

        case 3:
            if (n == 100) {
                cout << "Array is full.";
                break;
            }

            cout << "Enter position (1 to " << n + 1 << "): ";
            cin >> pos;

            cout << "Enter value: ";
            cin >> value;

            if (pos < 1 || pos > n + 1) {
                cout << "Invalid position.";
            } else {
                for (int i = n; i >= pos; i--) {
                    arr[i] = arr[i - 1];
                }

                arr[pos - 1] = value;
                n++;

                cout << "Element inserted successfully.";
            }
            break;

        case 4:
            if (n == 0) {
                cout << "Array is empty.";
                break;
            }

            cout << "Enter position to delete (1 to " << n << "): ";
            cin >> pos;

            if (pos < 1 || pos > n) {
                cout << "Invalid position.";
            } else {
                for (int i = pos - 1; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }

                n--;

                cout << "Element deleted successfully.";
            }
            break;

        case 5:
            if (n == 0) {
                cout << "Array is empty.";
                break;
            }

            cout << "Enter element to search: ";
            cin >> key;

            pos = -1;

            for (int i = 0; i < n; i++) {
                if (arr[i] == key) {
                    pos = i;
                    break;
                }
            }

            if (pos != -1)
                cout << "Element found at position " << pos + 1;
            else
                cout << "Element not found.";
            break;

        case 6:
            cout << "Exiting program...";
            break;

        default:
            cout << "Invalid choice.";
        }

    } while (choice != 6);

    return 0;
}