#include <iostream> 
using namespace std;
int main(){
   int n;
   cout << "Enter the size of the array: ";
   cin >> n;
   int arr [n];
   cout << "Enter " << n <<  " elements of the array:";
   for (int i=0; i<n; i++){
   cin>>arr[i] ;
    
   }
   cout << "\n Elements are: ";
   for (int i=0; i<n; i++){
    cout << arr[i] << " ";
   } 
   int size =0; int max = arr[0];
   size =sizeof(arr)/sizeof(arr[0]);
   for (int i=0; i<size; i++){
    if (arr[i] > max)
    max = arr[i];

   }
   cout <<  "\n max of the array is: "<<max << endl;
    return 0;
}