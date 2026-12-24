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
    for (int i=0; i<m; i++){
        if (arr[i]==target ){
            ans =i;
            break;
        }
    }
    cout << "\n the index of the target sum is: "<<ans;
    return 0;
    