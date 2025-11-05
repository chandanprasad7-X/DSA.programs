#include <stdio.h>

int Max(int n,int arr[n])
{
    int max=arr[0];
    for(int i=1;i<n;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    return max;
}

void countsort(int n,int arr[n],int exp)
{
    int count[10]={0};
    int output[n];
    
    for(int i=0;i<n;i++)
    {
        count[(arr[i]/exp)%10]++;
    }
    
    for(int i=1;i<10;i++)
    {
        count[i]+=count[i-1];
    }
    
    for(int i=(n-1);i>=0;i--)
    {
        output[count[(arr[i]/exp)%10]-1]=arr[i];
        count[(arr[i]/exp)%10]--;
    }
    
    for(int i=0;i<n;i++)
    {
        arr[i]=output[i];
    }
}

void radixsort(int n,int arr[n],int max)
{
    for(int exp=1;max/exp>0;exp*=10)
    {
        countsort(n,arr,exp);
    }
}

int main()
{
    int n;
    printf("enter the size of the array");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        printf("enter the element of the array[%d]",i);
        scanf("%d",&arr[i]);
    }
    int max=Max(n,arr);
    radixsort(n,arr,max);
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}