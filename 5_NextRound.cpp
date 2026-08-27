#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,k;
  cin >> n >>k;
  int countW = 0;
  int arr[n];
  for(int i = 0; i < n; i++){
    cin >> arr[i];
  }
  int scoreKth = arr[k-1];
  for(int i = 0; i < n; i++){
    if (arr[i]>0 && arr[i] >= scoreKth)
    {
      countW++;
    }
  }
  cout <<countW;
  return 0;
}