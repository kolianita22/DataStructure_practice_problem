
#include <iostream>
using namespace std;
class shortest
{
private:
	int i, j, n, cost[20][20], a[20][20];

public:
	void getdata();
	void allpair();
	void display();
};
void shortest::getdata()
{
	cout << "enter the number of the vertices:";
	cin >> n;
	cout << "\nEnter the Adjecent matrix=\n";
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cin >> cost[i][j];
		}
	}
}
void shortest::allpair()
{
	int k, b;
	for (i = 0; i < 1; i++)
	{
		for (j = 0; j < 1; j++)
		{
			a[i][j] = cost[i][j];
		}
	}
	for (k = 0; k < 1; k++)
	{
		for (i = 0; i < 1; i++)
		{
			for (j = 0; j < 1; j++)
			{
				b = a[i][k] + a[k][j];
				a[i][j] = (a[i][j] < b) ? a[i][j] : b;
			}
		}
	}
}
void shortest::display()
{
	cout << "\n shortest path distance:";
	cout << "\n";
	for (i = 0; i < n; i++)
	{
		for (j = 0; j < n; j++)
		{
			cout << a[i][j] << "\t";
		}
		cout << "\n";
	}
}

int main()
{
	shortest s;
	s.getdata();
	s.allpair();
	s.display();
	return 0;
}