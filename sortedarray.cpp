#include<iostream>
using namespace std;
bool isSorted(int *arr, int size)
{
    if(size==0 || size==1)
    {
        return true;
    }
    else if(arr[0]>arr[1])
    {
        return false;
    }
    else{
        bool remains=isSorted(arr+1,size-1);
        return remains;
    };
}

int main()
{
    int arr[5]={2,4,6,8,9};
    int size=5;

    bool ans=isSorted(arr,size);
    cout<<ans<<endl;
    
    return 0;

}