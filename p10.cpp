#include <iostream>
#include <cmath>
using namespace std;
int power(int x,int y) {
    if(y==0) return 1;
    if (y%2==0)
        return power(x,y/2)*power(x,y/2);
    else
        return x*power(x, y-1);
}
int main() {
    int x,y;
    cin>>x>>y;
    cout<<power(x,y)<<endl;
}