#include <iostream>
#include <cmath>
using namespace std;

int main() {
    const double PI = acos(-1.0);
    double s, area;

    cout << "Print the area of a hexagon:\n";
    cout << "Input the side of the hexagon: ";
    cin >> s;

    area = (6.0 * pow(s, 2)) / (4.0 * tan(PI / 6.0));
    cout << "The area of the hexagon is: " << area << "\n";

    return 0;
}
