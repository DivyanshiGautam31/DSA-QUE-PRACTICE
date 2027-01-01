#include <iostream>
using namespace std;

int main(){
    //max sum subarray -at each i 2 possiblities either add with previous bestending(may or may not be used in the previous max_sum found) or keep element at i itself 
    //then check max of the two possiblities that becomes the best ending then check if the calculated bestending is better than the previous sum you found to be max
    int arr[]={1,-3,5,-7,2,8,-6,8,-3,6};
    int bestending = arr[0];//best sum posssible at any subarray ending at index i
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
