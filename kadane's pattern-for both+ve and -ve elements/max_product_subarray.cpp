#include <iostream>
using namespace std;

int main(){
    int arr[]={1,-2,5,-3,-6};
    int n = sizeof(arr) / sizeof(arr[0]);
    int maxending = arr[0];
    int minending = arr[0];
    int maxproduct = arr[0];
    
    for (int i=1; i<n; i++){
        int val1 = arr[i];
        int val2 = maxending * arr[i];
        int val3 = minending * arr[i];
        
        maxending = max(val1, max(val2, val3));
        minending = min(val1, min(val2, val3));
        
        maxproduct = max(maxproduct, max(minending, maxending));

    }
    cout<<maxproduct<<endl;
    return 0;

}