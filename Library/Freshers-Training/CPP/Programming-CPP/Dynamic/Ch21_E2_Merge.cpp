#include <iostream>
#include <conio.h>

using namespace std;

int *merges(int n1, int n2, int a1[], int a2[]);
int *mergeSort(int n1, int n2, int *a1, int *a2);

int main()
{
    int n1, n2, i;
    cout<<"Enter Length of Array1: ";
    cin>>n1;

    int *a1 = new int[n1];
    cout<<"Enter Elements of Array1: ";
    for(i=0;i<n1;i++)
    {
        cin>>a1[i];
    }

    cout<<"Enter Length of Array2: ";
    cin>>n2;

    int *a2 = new int[n2];
    cout<<"Enter Elements of Array2: ";
    for(i=0;i<n2;i++)
    {
        cin>>a2[i];
    }

    //int *a = merge_(n1, n2, a1, a2);
    int *a = mergeSort(n1, n2, a1, a2);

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

int *merges(int n1, int n2, int a1[], int a2[])
{
    int n = n1+n2;
    int *a = new int[n];

    int i, j;

    for(i=0;i<n1;i++)
    {
        a[i] = a1[i];
    }

    for(j=0;j<n2;j++,i++)
    {
        a[i] = a2[j];
    }

    return a;
}

int *mergeSort(int n1, int n2, int *a1, int *a2)
{
    int n = n1+n2;
    int *a = new int[n];

    int i=0, j=0, k=0;

    while(i<n1 && j<n2)
    {
        if(a1[i]<=a2[j])
        {
            a[k] = a1[i];
            k++;
            i++;
        }
        else
        {
            a[k] = a2[j];
            k++;
            j++;
        }
    }

    while(i<n1)
    {
        a[k] = a1[i];
        k++;
        i++;
    }

    while(j<n2)
    {
        a[k] = a2[j];
        k++;
        j++;
    }

    return a;
}
