#include<iostream>
using namespace std;

long long sum_numbers(int arr[], int size) {
	if (size <= 0)
	{
		return -1;
	}
	//base-case
	if (size==1)
	{
		return arr[0];
	}
	//recusion case
	size--;
	return arr[size] + sum_numbers(arr,size );
}

int main() {
	int array[]{ 1,2,3,4,5,6,7 };

	cout << sum_numbers(array,7) << endl;
	return 0;
}