#include<iostream>
using namespace std;
void selection_sort(int arr[],int n){
    //finding mininum element and swapping it to first element
    for(int i=0;i<n-1;i++){
        int min=i;//index of minimum element
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[min]){
                min=j;
            }
        }
        int temp=arr[i];
        arr[i]=arr[min];
        arr[min]=temp;
    }
    cout<<"after sorting: "<<"\n";
    for(int i=0;i<n-1;i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int arr[]= {20,32,5,9,8};
    int n= sizeof(arr)/sizeof(arr[0]);
    cout<<"before sorting"<<"\n";
    for(int i=0; i<n-1;i++){
        cout<<arr[i]<<" "<<"\n";
    }
    selection_sort(arr, n);
    return 0;
}




