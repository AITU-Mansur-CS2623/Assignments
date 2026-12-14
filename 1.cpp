#include <iostream>
using namespace std;

int sum_ten(int x, int y) {
    if (x < y) {
        return x;
    }

    return x % y + sum_ten(x / y, y);
}

int sum_two(int x, int y) {
    if (x < y) {
        return x;
    }
    return x % y + sum_ten(x / y, y);
}

int main() {
    int x, y;

    cout << "Enter the last four digits of your barcode" << endl;
    cin >> x;

    cout << "10 or 2" << endl;
    cin >> y;

    if (y == 10) {
        cout << "the sum of the digits of " << x << " written in base " << y << " : " << sum_ten(x, y);
    }

    if (y == 2) {
        cout << "the sum of the digits of " << x << " written in base " << y << " : " << sum_two(x, y);
    }

}
