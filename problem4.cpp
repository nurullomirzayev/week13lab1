#include <iostream>
using namespace std;
void fixNeg(int *arr, int size) {

    for(int i=0;i<size;i++) {
            if(arr[i]<0) {
                arr[i]=0;
            }
        }
    }

int main() {
    int n;
    cout<<"Enter size; ";
    cin>>n;
    int arr[n];
    cout<<"Enter array elements ";
    for(int i=0;i<n;i++) {
        cin>>arr[i];

    }
    fixNeg(arr,n);
    cout<<"after replacing is "<<endl;
    for(int i=0;i<n;i++) {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;

}