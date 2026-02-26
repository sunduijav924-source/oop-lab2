#include <iostream>
using namespace std;
void swap(int* x, int* y) {
    int temp = *x;   
    *x = *y;         
    *y = temp;     
}

int main() {
    int n = 5, m = 10;
    swap(&n, &m);   
cout << n << " " << m;
    return 0;
}
