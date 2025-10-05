#include<iostream>
using namespace std;

int inversion_count = 0;

void merge(int arr[], int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;
    

    int left_array[n1];
    int right_array[n2];

    int i,j;

    for(i = 0; i < n1; i++)
    left_array[i] = arr[left+i];

    for(j = 0; j < n2; j++)
    right_array[j] = arr[mid + 1 + j];

    int k = 0;

    while( i < n1 && j < n2)
    {
        if(left_array[i] <= right_array[j])
        arr[k++] = left_array[i++];
    else
        arr[k++] = right_array[j++];
        inversion_count += (n1-i);
    }


    while (i < n1)
        arr[k++] = leftArr[i++];
 
    while (j < n2)
        arr[k++] = rightArr[j++];
}