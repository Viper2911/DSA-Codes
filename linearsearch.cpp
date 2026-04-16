#include<iostream>
using namespace std;
bool Lsearch(int *arr,int target)
{
    if(arr[0]==target)
    {
        return true;
    }
    else{
        bool gg=Lsearch(arr+1,target);
        return gg;
    }
}

int main()
{
    int arr[5]={1,3,5,7,9};
    int target=5;

    bool ans=Lsearch(arr,target);
    cout<<ans<<endl;
    return 0;
}