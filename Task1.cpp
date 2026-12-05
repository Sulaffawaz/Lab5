#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x1, y1, x2, y2, distance;
    int choice;

    do {
        cout << "Please enter the first point\n";
        cin >> x1 >> y1;
        cout << "Please enter the second point\n";
        cin >> x2 >> y2;

        distance = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
        cout << "The distance between the two points = " << distance << "\n";

        cout << "Press Zero if you want to stop, and One to continue\n";
        cin >> choice;
    } while (choice != 0);

    cout << "End of the program!!\n";
    return 0;
}
