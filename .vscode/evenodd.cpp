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
  int evenCount =0, oddCount= 0;
  for (int i=0; i<n; i++){
    if (arr[i]%2 == 0)
    evenCount++;
    else 
    oddCount++;
  }
  cout << "\n Number of even elements in the array is: "<< evenCount << endl;
  cout << "\n Number of odd elements in the array is: "<< oddCount << endl;
    return 0;
}