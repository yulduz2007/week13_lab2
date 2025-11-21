#include <iostream>
using namespace std;
bool greaterThan10(int x) {
    return x>10;
}
int main(){
    int n;
    cin>>n;
    int count=0;
    int x;
    bool (*pred)(int)=greaterThan10;
    for (int i=0;i<n;i++) {
        cin>>x;
        if (pred(x))++count;
    }
    cout<<count<<endl;
    return 0;
}
