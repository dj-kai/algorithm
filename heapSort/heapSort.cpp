//heapSort 방식 = 상향식, 하향식
#include <iostream>
#include <vector>
#include <algorithm>
void heapSort(std::vector<int>& arr, int n);

int main()
{
    std::vector<int> arr = { 9, 8, 7, 6, 5, 4 };
    heapSort(arr, 0);
    return 0;
}

//minHeap 구현
void heapSort(std::vector<int>& arr, int n)
{
    // 하향식
    if(n*2+1 >= arr.size())
        return;

    int iIndex = n*2+1;
    //n*2+2가 있으면 n*2+1과 n*2+2 중 작은 값을 선택
    if(n*2+2 < arr.size())
    {
        if(arr[n*2+1] > arr[n*2+2])
            iIndex = n*2+2;
    }

    if (arr[n] > arr[iIndex])
    {
        std::swap(arr[n], arr[iIndex]);
        heapSort(arr, iIndex);
    }
    return;
}