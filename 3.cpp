#include <iostream>
using namespace std;

int calls1 = 0;
int calls2 = 0;

long long power1(long long a, long long n, long long m) {
    calls1++;

    if (n == 0) {
        return 1 % m;
    }

    return ((a % m) * power1(a, n - 1, m)) % m;
}

long long power2(long long a, long long n, long long m) {
    calls2++;

    if (n == 0) {
        return 1 % m;
    }

    long long half = power2(a, n / 2, m);
    long long result = (half * half) % m;

    if (n % 2 == 1) {
        result = (result * (a % m)) % m;
    }

    return result;
}

int main() {
    long long a, n, m;

    cout << "Enter a, n and m: ";
    cin >> a >> n >> m;

    if (n < 0 || m <= 0) {
        cout << "Invalid input" << endl;
        return 0;
    }

    cout << "First function result: " << power1(a, n, m) << endl;
    cout << "Second function result: " << power2(a, n, m) << endl;

    long long values[] = {10, 100, 1000};

    for (int i = 0; i < 3; i++) {
        n = values[i];

        calls1 = 0;
        calls2 = 0;

        power1(a, n, m);
        power2(a, n, m);

        cout << endl;
        cout << "n = " << n << endl;
        cout << "First function: " << calls1 << " calls" << endl;
        cout << "Second function: " << calls2 << " calls" << endl;
    }

    return 0;
}