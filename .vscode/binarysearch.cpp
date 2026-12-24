#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of the array: \n";
    cin>>n;
    int arr[n];
    cout<< "Enter "<< n << "the  elements of the array: \n";
    for(int i=0;i <n; i++){
        cin>>arr[i];

    }
    cout<< "\n Elements are: \n";
    for(int i=0; i< n ; i++){
        cout << arr[i] << " ";
    }
    int target ;
    cout << "\n Enter the target sum: ";
    cin>>target;
    int m = sizeof (arr)/sizeof (arr[0]);
    int ans =-1;
    int s =0, e=n-1;
    while(s<=e){
        int mid = (s+e)/2;
        if (arr[mid]== target){
            ans=mid;
            break;
        }else if (arr[mid]< target)
        s =mid+1;
        else 
        e =mid -1;
    }
    cout<< "\nthe value of the target in the array: "<<ans;
    return 0;
}