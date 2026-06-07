#include <bits/stdc++.h>
using namespace std;

int main() {
	int n=5,N;
	int arr[n]={1 ,2,3,4,5};

	int val=4; 
	int start=0,end=n-1;
	while (start<=end){
	   int mid = start + (end - start)/2;
	    if(arr[mid]==val){
	        cout << mid;
	        break;
	    }
	    else if(arr[mid] > val){
	        end = mid-1;
	    }
	    else{
	        start = mid+1;
	    }
	}
	

}
