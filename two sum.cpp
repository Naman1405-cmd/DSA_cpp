#include <iostream>
using namespace std;
int main(){
	int n,sum;
	cin>>n>>sum;
	int arr[n]={};
	printf("enter elements of array:\n");
	for(int i{0};i<n;i++){
		scanf("%d",&arr[i]);
	}
	for(int i{0};i<n;i++){
		for(int j{1};j<n;j++){
			if(arr[i]+arr[j]==sum){
				printf("%d %d\n",i,j);
			}
		}
	}
return 0;
}
