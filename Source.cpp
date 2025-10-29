#include <iostream>
#include <iomanip>
using namespace std;

void ReverseMassive(int a[], int n)
{
    if (n <= 1)
		return;
    int temp = a[0];
    a[0] = a[n - 1];
    a[n - 1] = temp;
	ReverseMassive(a + 1, n - 2);

}


int main()
{
    int n;
    cout << "Enter the amount of elements massive: ";
    cin >> n;

    int a[100];
    cout << "Enter elements massive:\n";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    ReverseMassive(a, n);

    cout << "Reversed massive:\n";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}