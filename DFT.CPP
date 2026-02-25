#include<iostream>
//#include<conio>
//#include<stdlib>
using namespace std;
int a[10][10],i,j,v[10],n;
class dfs1
{
	public:
		void getdata();
		int dfs(int i);
		void dft();
};
void dfs1::getdata()
{
	cout<<"Enter the no.of vertices:\n";
	cin>>n;
	cout<<"Enter the matrix:";
	for(i=1; i<=n;i++)
	{
		for(j=1;j<=n;j++)
		{
			cin>>a[i][j];
		}
	}
	
}
int dfs1::dfs(int i)
{
	int w;
    v[i]=1;
	cout<<i;
	for(w=1;w<=n;w++)
	{
		if(a[i][w]==1)
		{
			if(v[w]==0)
			
              dfs(w);
             
         }
         cout<<" ";
    }
    
					
}
void dfs1::dft()
{
    for(int i=1;i<=n;i++)
       v[i]=0;
    for(int i=1;i<n;i++)
       if(v[i]==0)
         dfs(i);
}
int main()
{
			dfs1 b;
			b.getdata();
			b.dft();
			return 0;
}