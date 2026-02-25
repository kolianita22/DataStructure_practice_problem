#include<iostream>
//#include<conio>
//#include<stdlib>
using namespace std;
int a[10][10],i,j,v[10],n,q[15],f,r;
class bfs1
{
	public:
		void getdata();
		int bfs(int vl);
		void display();
};
void bfs1::getdata()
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
	for(i=1;i<=n;i++)
	{
		v[i]=0;
	}
}
int bfs1::bfs(int vl)
{
	int w;
	for(i=1;i<=n;i++)
	{
		v[i]=0;
	}
	v[vl]=1;
	cout<<vl;
	f=r=0;
	while(1)
	{
		for(w=1;w<=n;w++)
		{
			if(a[vl][w]==1)
			{
				if(v[w]==0)
				{
					if((f==0) && (r==0))
						f=r=1;
					else
						r++;
					q[r]=w;
					v[w]=1;
					cout<<"\t"<<w;
				}
			}
		}
		if((f==0) && (r==0))
			return 0;
		vl=q[f];
		if(f==r)
			f=r=0;
		else
		f++;
	}
}
void bfs1::display()
{
			int vl;
			cout<<"Enter the starting nodes:";
			cin>>vl;
			cout<<"squenced of node in bfs is:";
			
			bfs(vl);
			cout<<"\n";
			for(i=1;i<n;i++)
			v[i]=0;
}
int main()
{
			bfs1 b;
			b.getdata();
			b.display();
			return 0;
}