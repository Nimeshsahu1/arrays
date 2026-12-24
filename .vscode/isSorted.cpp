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
   
   int isSorted , notSorted ;
   for (int i = 0; i < n-1; i++){
    if (arr[i+1] <arr[i])
    notSorted = 0;
    else 
    isSorted = 1;
    break;
   }
   cout << "\n Array is sorted"<<(isSorted ==1,notSorted==0? "":" not");
     "\n Array is not sorted";

    return 0;
}