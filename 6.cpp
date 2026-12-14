
#include <iostream>
using namespace std;

int moves = 0;

void hanoi(int n, char from, char to, char aux) {
    if (n == 0)
        return;

    hanoi(n - 1, from, aux, to);

    cout << "disk " << n << ": "
         << from << " -> " << to << endl;
    moves++;

    hanoi(n - 1, aux, to, from);
}

int main() {
    int n;
    cout << "Enter n" << endl;
    cin >> n;

    hanoi(n, 'A', 'C', 'B');

    cout << moves << endl;

    return 0;
}
