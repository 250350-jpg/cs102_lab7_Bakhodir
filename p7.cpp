#include <iostream>
#include <cmath>
using namespace std;

int is_power_two(int x) {
    if (x==0) {
        return 0;
    }
    if (x==1) return 1;
    if (x%2 != 0) {
        return 0;
    }else {
        return is_power_two(x/2);
    }
}
int main() {
    int n;
    cin>>n;
    cout<<is_power_two(n);
}