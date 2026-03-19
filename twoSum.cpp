#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

void twoSum(int arr[], int sum , int n){
	unordered_map<int, int> hashMap;
	for(int i=0 ; i< n ; i++){
		int search = sum - arr[i];
		if(hashMap.find(search) != hashMap.end()){
			cout<<"tim thay: " << arr[i] <<" + " << search;
			return;
		}
		hashMap.insert({arr[i],i});	
	}\
}

int main(){
	int arr[] = {2,4,6,8,1,7,9,2,4,7,8};
	int length = sizeof(arr) / sizeof(arr[0]);
	twoSum(arr,12,length);
	
}
