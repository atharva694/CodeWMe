#include <iostream>
using namespace std;

int main(){
    int arr[5]={7,12,3,6,9};
    int size=sizeof(arr)/sizeof(arr[0]);

    int scope=1, left=0, right=size-1;

    bool found = false;

    while(left<=right){
        int mid=left+(right-left)/2;

        if(arr[mid]==scope){
            found = true;
            break;
        }else if(scope<mid){
            right=mid-1;
        }else if(scope>mid){
            left=mid+1;
        }else{
            break;
        }
    }



    if(found){
        cout<<"Elemet found at position: ";
    }else{
        cout<<"Element not present in array(*_*)";
    }
}