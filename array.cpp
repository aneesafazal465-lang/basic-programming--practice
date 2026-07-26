#include<iostream>
using namespace std;
voidfilAry(intexpences[]);
voidprntAry(constintexpences[]);
int main()
{
	intexpences[7]={0};
	cout<<"calling a function array as reference";
	filAry(expences);
	prntAry (expences);
	return 0;
}
voidfilAry(intexpences[7])
    {
	cout<<"\nEnter values for your expences";
	for(int index=0;index<7;index++)
	cin>>expences[index];
    }
voidprntAry(constintexpences[7])
{
	cout<<"\n The values of your expences are \n";
	for(int index=0;index<7;index++)
	cout<<expences[index]<<" ";
	
	}




