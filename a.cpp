//bubble sort
/*
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int>arr(n,0);
    for (int i=0;i<n;i++){
        cin >> arr[i];
    }
    for (int i=0;i<n-1;i++){
        bool isswap=false;
        for (int j=0;j<n-i-1;j++){
            if (arr[j]>arr[j+1]) {
                swap(arr[j],arr[j+1]);
                isswap=true;
            }
        }
        if (!isswap) return;
    }
    for (int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    return 0;
}
//selection sort
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int>arr(n,0);
    for (int i=0;i<n;i++){
        cin >> arr[i];
    }
    for (int i=0;i<n-1;i++){
        int smallindex=i;
        for (int j=i+1;j<n;j++){
            if (arr[j]<arr[smallindex]) {
                smallindex=j;
            }
        }
        swap(arr[i],arr[smallindex]);
    }
    for (int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    return 0;
}
//insertion sort
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int>arr(n,0);
    for (int i=0;i<n;i++){
        cin >> arr[i];
    }
    for (int i=1;i<n;i++){
        int a=arr[i];
        int prev=i-1;
        while(prev>=0 && arr[prev]>a){
            arr[prev+1]=arr[prev];
            prev--;
        }
        arr[prev+1]=a;
    }
    for (int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    return 0;
}
*/
//merge sort
#include <bits/stdc++.h>
using namespace std;
void merge(vector<int>&arr,int st, int mid, int end){
    vector<int>temp;
    int i=st;
    int j=mid+1;
    while (i<=mid && j<=end){
        if (arr[i]<=arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
        }
    }
    while (i<=mid){
        temp.push_back(arr[i]);
        i++;
    }
    while(j<=end){
        temp.push_back(arr[j]);
        j++;
    }
    for (int k=0;k<temp.size();k++){
        arr[k+st]=temp[k];
    }
}
void mergesort(vector<int>&arr,int st,int end){
    if (st<end){
        int mid=st+(end-st)/2;
        mergesort(arr,st,mid); //left half
        mergesort(arr,mid+1,end); //right half
        merge (arr,st,mid,end);
    }
}
int main(){
    int n;
    cin >> n;
    vector<int>arr(n);
    for (int i=0;i<n;i++){
        cin >> arr[i];
    }
    mergesort(arr,0,n-1);
    for (int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
}
//Randomized quick sort

//Heap sort
