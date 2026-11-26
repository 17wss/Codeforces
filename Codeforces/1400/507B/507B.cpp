#include<iostream>
#include<cmath>
using namespace std;


int main(){
    int r, x1, y1, x2, y2;
    cin >> r >> x1 >>y1 >> x2 >> y2;
    int dx = x2 - x1;
    int dy = y2 - y1;
    double d = sqrt(1.0 * dx * dx + 1.0 *dy* dy);
    int step = ceil (d / (2.0* r));
    cout << step << "\n";
    // if(dx != 0 )
}