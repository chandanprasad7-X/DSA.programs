#include <stdio.h>
void merge(int leftarray[],int rightarray[],int leftlength,int rightlength,int array[50]);
void mergesort(int array[],int length)
{   
    int middle = length/2;
    if(length<=1)
    {
        return;
    }
    int leftarray[middle];
    int rightarray[length-middle];
    int leftlength=middle;
    int rightlength=(length-middle);
    
    int j=0;
    for(int i=0;i<length;i++)
    {
        if(i<middle)
        {
            leftarray[i]=array[i];
        }
        else
        {
           rightarray[j]=array[i];
           j++;
        }
    }
    mergesort(leftarray,leftlength);
    mergesort(rightarray,rightlength);
    merge(leftarray,rightarray,leftlength,rightlength,array);
}
void merge(int leftarray[],int rightarray[],int leftlength,int rightlength,int array[50])
{
    int l=0,r=0,i=0;
    while(l<leftlength && r<rightlength)
    {
        if(leftarray[l]<rightarray[r])
        {
            array[i]=leftarray[l];
            l++;
            i++;
        }
        else
        {
            array[i]=rightarray[r];
            r++;
            i++;
        }
    }
    while(l<leftlength && r==rightlength)
    {
        array[i]=leftarray[l];
        l++;
        i++;
    }
    while(r<rightlength && l==leftlength)
    {
        array[i]=rightarray[r];
        r++;
        i++;
    }
}
int main()
{
    int n;
    printf("enter the length of array");
    scanf("%d",&n);
    int array[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&array[i]);
    }
    int length=sizeof(array)/sizeof(array[0]);
    mergesort(array,length);
    for(int i=0;i<length;i++)
    {
        printf("%d ",array[i]);
    }
    return 0;
}