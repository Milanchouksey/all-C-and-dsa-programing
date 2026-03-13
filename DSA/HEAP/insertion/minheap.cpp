#include<iostream>
#include<algorithm>
#include<bits/stdc++.h>
using namespace std;
class heap{
    int*arr;
    int size;
    int total_size;
    public:
    heap(int n){
        arr=new int[n];
        size=0;
        total_size=n;
    }
    void insert(int value){
        if(size==total_size)
        {cout<<"heap is overflow\n";
        return;}

        arr[size]=value;
        int index=size;
        size++;
        while(index>0&&arr[(index-1)/2]>arr[index]){
            swap(arr[index],arr[(index-1)/2]);
                index=(index-1)/2;}

            cout<<arr[index]<<"is inserted in heap\n";
        
    };
    void print(){
        for(int i=0;i<total_size;i++){
            cout<<arr[i]<<endl;
        }
    }
     void heapify(int a){
        int largest=a;
        int left=largest*2+1;
        int right=largest*2+2;
        if(left<size&&arr[largest]>arr[left])
        largest=left;
        if(right<size&&arr[largest]>arr[right])
        largest=right;
        if(largest!=a)
        {swap(arr[largest],arr[a]);
            heapify(largest);

  }



    };
    void option(){
        if(size==0){
            cout<<"heap is under flow\n";
            return;
        }
        cout<<arr[0]<<"is delete from heap";
        arr[0]=arr[size-1];
        size--;
        if(size==0)
        return;
        heapify(0);
    }
};
int main(){
    heap h(6);
    h.insert(10);
     h.insert(20);
      h.insert(30);
       h.insert(40);
       h.option();
       h.insert(50);
       h.insert(90);
       h.insert(100);
       h.print();
       h.option();
       h.print();
};
