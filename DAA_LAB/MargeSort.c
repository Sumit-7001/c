#include <stdio.h>
void merge(int arr[],int left,int mid,int right){
    int lArraySize=mid-left+1;
    int rArraySize=right-mid;

    int Larr[lArraySize],Rarr[rArraySize];

    for (int i = 0; i < lArraySize; i++)
    {
       Larr[i]=arr[left+i];

    }

    for (int i = 0; i < rArraySize; i++)
    {
       Rarr[i]=arr[mid+1+i];

    }

    int i = 0;
    int j = 0;
    int k = left;
    
    while (i < lArraySize && j < rArraySize)
    {
        if (Larr[i] <= Rarr[j])
        {
            arr[k] = Larr[i];
            i++;
        }
        else
        {
            arr[k] = Rarr[j];
            j++;
        }
        k++;
    }

    while (i < lArraySize)
    {
        arr[k] = Larr[i];
        i++;
        k++;
    }

    while (j < rArraySize)
    {
        arr[k] = Rarr[j];
        j++;
        k++;
    }

    
    
    

}


void mergeSort(int arr[],int left,int right){
    if(left<right){
        int mid=left+(right-left)/2;
       
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr,left,mid,right);

    }
}

int main(){
    int arr[]={17,12,8,25,100,2,18,21,22,32};
    int n=sizeof(arr)/sizeof(arr[0]);
    printf("\nunsorted arry:=\n");
    for (int i = 0; i < n; i++)
    {
       printf(" %d |",arr[i]);
    }
    mergeSort(arr,0,n-1);
    
    printf("\nsorted arry:=\n");
    for (int i = 0; i < n; i++)
    {
       printf(" %d |",arr[i]);
    }



    return 0;
}