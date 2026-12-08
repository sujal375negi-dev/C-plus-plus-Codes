#include<iostream>                           // -> Heapify function that convert a normal
using namespace std;                         //    array into max heap

void heapify(int arr[],int n,int i)          
{                                            // -> Heap sort     
    int largest=i;
    int leftindex=2*i;
    int rightindex=2*i+1;                     

    if(leftindex<=n&&arr[leftindex]>arr[largest])
    largest=leftindex;

    if(rightindex<=n&&arr[rightindex]>arr[largest])
    largest=rightindex;

    if(largest!=i)
    {
        swap(arr[largest],arr[i]);
        heapify(arr,n,largest);
    }
    return;
}

void heapsort(int arr[],int n)
{
    while(n>1)
    {
        swap(arr[1],arr[n-1]);
        n--;
        heapify(arr,n-1,1);
    }
}
int main()
{
    int n=10;
    int arr[10]={-1,23,21,10,6,14,34,32,25,27};
    for(int i=(n-1)/2;i>0;i--)
    {
        heapify(arr,n-1,i);
    }

    cout<<"After heapify the array looks like :"<<endl;
    for(int i=1;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }

    heapsort(arr,n);
    cout<<endl;

    cout<<"After heap sort the array looks like"<<endl;
    for(int i=1;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}