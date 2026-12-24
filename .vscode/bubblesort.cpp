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
   //int target ;
   //cout << "\n Enter the target sum: ";
   //cin>>target;
    int m = sizeof (arr)/sizeof (arr[0]);
    cout << "\n elements after bubble sort are: \n";
    for(int i=0; i < m-1; i++){
        bool isSwapped = false;
        for (int j=0; j< m-1; j++){
            if (arr[j] > arr[j+1]){
                swap (arr[j], arr[j+1]);
                isSwapped =true;

            }
        }
        if (isSwapped ==false){break;}

    }for (int i =0; i<m; i++){
        cout << arr[i] << " ";
    }
    cout << "\n";
    return 0;
}