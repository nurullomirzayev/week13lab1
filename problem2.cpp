#include <iostream>
using namespace std;
void swapPtr(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
void swapREf(int a,int b) {
    int temp = a;
    a = b;
    b = temp;
}
int main() {
    int a,b;
    cout<<"enter irst value"<<endl;
    cin>>a;
    cout<<"enter second value"<<endl;
    cin>>b;
    swapPtr(&a,&b);
  cout<<a<<" "<<b<<endl;
    swapREf(a,b);
    cout<<a<<" "<<b<<endl;
    return 0;

}