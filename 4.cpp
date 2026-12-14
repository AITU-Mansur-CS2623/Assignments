
#include <iostream>
using namespace std;

int calls = 0;

int G(int n, int p, int q) {
    calls++;

    if (n == 0) return p;
    if (n == 1) return q;

    return G(n - 1, p, q) + G(n - 2, p, q);
}

int main() {
    int values[] = {5, 10, 15, 20};

    for (int i = 0; i < 2; i++) {
        int p = (i == 0) ? 0 : 2;
        int q = (i == 0) ? 1 : 5;

        for (int n : values) {
            calls = 0;
            cout << "p=" << p << " q=" << q
                 << " n=" << n << " "
                 << G(n, p, q)
                 << " (calls: " << calls << ")" << endl;
        }
    }

    return 0;
}
