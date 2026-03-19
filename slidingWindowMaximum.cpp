#include <iostream>
#include<deque>
using namespace std;

void swm(int arr[],int n, int k){
	
	deque<int> q;
	for(int i=0; i < n;i++ ){
		while(!q.empty() && arr[q.back()] <= arr[i]){
			q.pop_back() ;
		}
		
		q.push_back(i);
		
		if(q.front() <= i-k){
			q.pop_front(); 
		}
		
		if(i >= k-1){
			cout<< arr[q.front()] <<" ";
		}
	}
}

int main(){
	int arr[] = {1,3,-1,-3,5,3,6,7};
	int n = sizeof(arr)/sizeof(arr[0]);
	swm(arr,n, 3);
}
