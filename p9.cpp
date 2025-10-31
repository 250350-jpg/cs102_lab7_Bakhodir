#include <iostream>
#include <cmath>
using namespace std;

int num_zeros(int x, int c=0) {
    if (x==0) return c;
    if (x%10!=0) return num_zeros(x/10,c);
    else return num_zeros(x/10, c+1);

}
int main() {
    int n;
    cin>>n;
    cout<<num_zeros(n);
}