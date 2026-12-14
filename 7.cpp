
#include <iostream>
using namespace std;

int calls = 0;

int paths(int r, int c) {
    calls++;

    if (r == 1 || c == 1)
        return 1;

    return paths(r - 1, c) + paths(r, c - 1);
}

int main() {
    int r, c;

    for (int i = 0; i < 3; i++) {
        cout << "Enter r and c: ";
        cin >> r >> c;

        calls = 0;

        cout << "Paths: " << paths(r, c) << endl;
        cout << "Calls: " << calls << endl;
    }

    return 0;
}
