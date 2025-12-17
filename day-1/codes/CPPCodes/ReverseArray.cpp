#include <iostream>
using namespace std;

int main()
{
	int arr[5] = {9,8,7,6,5};
	int left   = 0;
	int right  = 4;
	int temp;

	cout << "Actural array : ";
	for(int i=0; i<5; i++)
	{
		cout << arr[i];
	}


	// for(int i=0; i<5; i++)
	// {
	// 	for(int j=4; j>=0;j--)
	// 	{
	// 		temp  = arr[left];
	// 		arr[left] = arr[right];
	// 		arr[right] = temp;
	// 	}	
	// 	left++;
	// 	right--;
	// }	

	while(left < right)
	{
		temp  = arr[left];
		arr[left] = arr[right];
		arr[right] = temp;
		left++;
		right--;
	}

	cout << endl;

	cout << "Reversed array :";
	for(int i=0; i<5; i++)
	{
		cout << arr[i];
	}

}