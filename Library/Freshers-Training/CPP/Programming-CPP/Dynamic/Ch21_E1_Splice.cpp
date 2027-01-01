#include <iostream>
#include <conio.h>

using namespace std;

int *splice(int n1, int n2, int a1[], int a2[], int p);
//int *splice(int n1, int n2, int *a1, int *a2, int p);

int main()
{
    int n1, n2;
    cout<<"Enter Length of  Array1: ";
    cin>>n1;
    cout<<"Enter Length of Array2: ";
    cin>>n2;

    int *a1 = new int[n1];
    int *a2 = new int[n2];

    int i;

    cout<<"Enter Elements of Array1: ";
    for(i=0;i<n1;i++)
    {
        cin>>a1[i];
    }

    cout<<"Enter Elements of Array2: ";
    for(i=0;i<n2;i++)
    {
        cin>>a2[i];
    }

    int p;
    cout<<"Enter Position: ";
    cin>>p;

    int *a = splice(n1, n2, a1, a2, p);
    int n = n1+n2;

    cout<<"New Array: "<<endl;
    for(i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }

    delete(a1);
    delete(a2);
    delete(a);

    //delete[] a1;
    //delete[] a2;
    //delete[] a;

    getch();

    return 0;
}

int *splice(int n1, int n2, int a1[], int a2[], int p)
{
    int n = n1+n2;
    int *a = new int[n];

    int i, j;

    for(i=0;i<p;i++)
    {
        a[i] = a1[i];
        //*(a+i) = *(a1+i);
    }

    for(j=0;j<n2;j++,i++)
    {
        a[i] = a2[j];
    }

    for(j=p;j<n1;j++,i++)
    {
        a[i] = a1[j];
    }

    return a;
}
