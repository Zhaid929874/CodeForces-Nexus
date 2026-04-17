#include <iostream>
using namespace std;

int main() {
    long long l;
    int w, h;
    cin >> l >> w >> h;

    long long perimeter = 2LL * (w + h);
    long long rectangles = l / perimeter;

    cout << rectangles << endl;
}
