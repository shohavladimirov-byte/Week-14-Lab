#include <iostream>
using namespace std;

const int* majority(const int* a, int n) {
   const int* c = a;
    int k = 0;

  
    for (int i = 0; i < n; i++) {
        if (k == 0) {
            c = a + i;
            k = 1;}
    
        else if (a[i] == *c) {
            k++;
        }


        else {
            k--;
        } 
    }


  
    return c;
}

int main() {
   int n;
  cin >> n;
   int a[n];

 for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
 cout << *majority(a, n);
}
