#include <iostream>
using namespace std;

int main()
{
    
    int arr[5] = {2,4,6,1,3};
    int temp;
    int left = 0;
    int right = 4;
    
    cout << "initial array : " << endl;
    for(int i=0; i<5;i++)
    {
        cout << arr[i] << " ";
    }
    
    while(left < right)
    {
        temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        
        left++;
        right--;
        
        
    }
    
    cout << endl << "Reversed array : " << endl;
    for(int i=0; i<5; i++)
    {
        cout << arr[i] << " ";
    }
    
    return 0;
}