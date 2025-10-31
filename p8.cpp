#include <iostream>
#include <cmath>
using namespace std;

int is_increasing(int x) {
    if (x<10) return 1;
    int last = x%10;
    int next  = (x/10)%10;
    if (next>=last) return 0;
    if (abs(next-last)>1) return 0;
    return is_increasing(x/10);
}
int main() {
    int n;
    cin>>n;
    cout<<is_increasing(n);
    return 0;
}