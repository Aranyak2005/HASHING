#include<bits/stdc++.h>
using namespace std;
// Finding the count of each number present in array ushing hashing
int main()
{
	int i,n;
	cin>>n;
	int arr[n];
	for(i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	
	// Hash Array
	
	int hash[13]={0};
	for(i=0;i<n;i++)
	{
		hash[arr[i]] +=1;
	}
	
	int q;
	cin>>q;
	while(q--)
	{
		int number;
		cin>>number;
		
		cout<<hash[number];
	}
	return 0;
}
