#include <iostream>
using namespace std;

int main(){
    //max sum subarray 
    int arr[]={1,-3,5,-7,2,8,-6,8,-3,6};
    int bestending = arr[0];
    int max_sum = arr[0];
    for (int i=1;i<=9;i++){
       int val1 = arr[i];
       int val2 = bestending + arr[i];
       bestending = max(val1, val2);
       max_sum = max(bestending, max_sum);
    }
    cout<<max_sum<<endl;
    return 0;
}
