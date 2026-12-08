#include<iostream>                //inserting into heap 
using namespace std;              //deletion from heap
class heap                        
{
    public:
    int arr[100];
    int size;

    heap()
    {
        size=0;
        arr[0]=-1;
    }

    void insert(int element)
    {
        size=size+1;
        int index=size;
        arr[index]=element;
        while(index>1)
        {
            int parent=index/2;
            if(arr[parent]<arr[index])
            {
                swap(arr[parent],arr[index]);
                index=parent;
            }
            else
            return;
        }
    }

    void deletefromheap()
    {
        if(size==0)
        {
            cout<<"nothing to delete"<<endl;
            return;
        }
        arr[1]=arr[size];
        size--;
        int i=1;
        while(2*i<=size)
        {
            int leftindex=2*i;
            int rightindex=2*i+1;

            int largest=leftindex;
            if(rightindex<=size&&arr[rightindex]>arr[largest])
                largest=rightindex;

            if(arr[i]<arr[largest])
            {
                swap(arr[i],arr[largest]);
                i=largest;
            }
            else
                return;
        }
    }

    void print()
    {
        for(int i=1;i<=size;i++)
        cout<<arr[i]<<" ";
    }

};


int main()
{
    heap h;
    h.insert(12);
    h.insert(11);
    h.insert(13);
    h.insert(19);
    h.insert(14);
    h.insert(15);

    h.print();
    cout<<endl;
    h.deletefromheap();
    h.print();
    cout<<endl;
    h.deletefromheap();
    h.print();
    cout<<endl;
}