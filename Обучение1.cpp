#include<iostream>

void print(int* a,int size)
{
	for(int i = 0; i < size; i++)
	{
		std::cout<<a[i]<<" ";
		
	}
	std::cout<<std::endl;
}

int main(int argc,char**argv)
{
	
int arr1[]{33,45,1};	
int arr2[]{385,15,12,446,22,97,111,555,777,66,59};		
int arr3[]{8,29,19,589,1247,3};		

print(arr1,3);
print(arr2,11);
print(arr3,6);	
	
	
return 0;	
}
