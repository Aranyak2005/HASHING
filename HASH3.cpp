#include<bits/stdc++.h>
using namespace std;


//hashing using map
int main()
{
	int n,i;
	cin>>n;
	int arr[n];
	map<int,int> mpp;
	
	//Hash map
	for(i=0;i<n;i++)
	{
		cin>>arr[i];
		mpp[arr[i]]++;
	}
	
	int q,x;
	cin>>q;
	while(q--)
	{
		cin>>x;
		cout<<mpp[x]<<endl;
	} 
	return 0;
}
