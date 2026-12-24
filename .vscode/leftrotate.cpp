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
   cout << "\n Elements after left rotation are:";
 
   int k =2;
   for (int j=0; j<k;j++){
 int temp = arr[0];
      for (int i=0; i<n-1; i++){
   arr[i]= arr[i+1];

   }
   arr [n-1] =temp;
   for (int i=0; i<n; i++){
    cout << arr[i] << " \n";
   }
}
   cout  << "\n ";
   return 0 ; 
}