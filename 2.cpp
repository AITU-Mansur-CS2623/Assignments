#include <iostream>
using namespace std;

int max(int arr[], int size, int cnt = 0) {
    if (cnt == size - 1) {
        return arr[cnt]; 
    }

    int maxi = max(arr, size, cnt + 1);

    return (arr[cnt] > maxi ? arr[cnt] : maxi);
}

int main() {
    int size;

    cout << "Enter size of array: " << endl;
    cin >> size;

    int* arr = new int[size];

    cout << "Enter array: " << endl;
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    cout << "Max of array: " << max(arr, size);

    delete[] arr;
}