#include <iostream>
using namespace std;

void extremes(const int *a, int n, int *max1, int *max2, int *max3, int *min1, int *min2) {
    *max1 = -1001;
    *max2 = -1001;
    *max3 = -1001;

    *min1 = 1001;
    *min2 = 1001;

    for(int i = 0; i < n; i++) {
        int x = *(a+i);

        if(x > *max1) {
            *max3 = *max2;
            *max2 = *max1;
            *max1 = x;
        }
        else if(x > *max2 and *max1 != *max2 and *max2 != *max3) {
            *max3 = *max1;
            *max2 = x;
        }
        else if(x > *max3 and *max1 != *max3 and *max2 != *max3) {
            *max3 = x;
        }

        if(x < *min1) {
            *min2 = *min1;
            *min1 = x;
        }
        else if(x < *min2 and *min1 != *min2) {
            *min2 = x;
        }
    }

    if ((*min1) * (*min2) * (*max1) > (*max1) * (*max2) * (*max3)) {
        cout << (*min1) * (*min2) * (*max1);
    }
    else {
        cout << (*max1) * (*max2) * (*max3);
    }
}


int main() {
    int n, max1, max2, max3, min1, min2;
    cin >> n;
    int a[n];
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    extremes(a, n, &max1, &max2, &max3, &min1, &min2);



}
