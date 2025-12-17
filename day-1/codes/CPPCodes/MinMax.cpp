#include <iostream>
using namespace std;

int main()
{
	int arr[5] = {5,6,2,3,0};
	int max = arr[0]; 
	int min = arr[0];

	// start loop at i=1; not from i=0; coz we are already initializing first element to be max and min so no need to count this again. u can traverse it from next index. i.e., i=1;
	for(int i=1; i<5; i++)
	{
		if(arr[i] > max)
		{
			max = arr[i];
		}

		if(arr[i] < min)
		{
			min = arr[i];
		}
	}

	cout << "Max : " << max << endl;
	cout << "Min : " << min << endl;

}