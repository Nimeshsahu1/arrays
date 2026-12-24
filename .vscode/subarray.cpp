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
    int sum =0, c =0;
    for (int i=0; i< m; i++){
        sum =0;
        for (int j=i; j<m; j++){
            sum+=arr[j];
            if(sum==target){
                c++;
            }
        }
    }
    cout << "\n Number of subarrays with sum equal to "<< c;
    
    return 0;
}