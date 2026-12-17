#include <iostream>
#include <cmath>
#include <climits>
using namespace std;


struct Point {
    int x;
    int y;
};

int nearestValidPoint(int x, int y, const Point *a, int n) {
    int min = INT_MAX;
    int index = -1;

    for (int i = 0; i < n; i++) {
        if (x== a[i].x or y == a[i].y ) {

            int mh = abs(x-a[i].x) + abs(y-a[i].y);

            if (mh < min) {
                min = mh;
                index = i;
            }

        }
    }

    return index;

    }




int main() {
    int x,y,n;
    cin >> x >> y >> n;
    Point a[10000];
    for(int i = 0; i < n; i++) {
            cin >> a[i].x >> a[i].y;
    }

    cout << nearestValidPoint(x,y,a,n);

}
