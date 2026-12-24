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
   cout << "\n Elements in reverse order are: ";
   for (int i=n-1;i>=0;i--){
    cout <<arr[i] << " ";
   }
   cout << "\n ";
   return 0;
}