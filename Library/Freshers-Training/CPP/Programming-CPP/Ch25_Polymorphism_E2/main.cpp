#include "Product.h"

void record()
{
    Product *p[100];
    int cur=0;
    double sum=0;
    int x;
    while(cur<100)
    {
        cout<<endl;
        cout<<"Please type next article?"<<endl;
        cout<<"0 = No more articles"<<endl;
        cout<<"1 = Fresh food"<<endl;
        cout<<"2 = Prepacked article"<<endl;
        cout<<"? : ";

        cin>>x;

        if(x==0)
        {
            break;
        }
        else if(x==1)
        {
            p[cur] = new FreshFood;
            p[cur]->scanner();
            double pp = static_cast<FreshFood*>(p[cur])->getPriceP();
            double w = static_cast<FreshFood*>(p[cur])->getWeight();
            sum = sum + (pp*w);
            cur++;
        }
        else if(x==2)
        {
            p[cur] = new PrepackedFood;
            p[cur]->scanner();
            sum = sum + static_cast<PrepackedFood*>(p[cur])->getPrice();
            cur++;
        }
    }

    for(int i=0;i<cur;i++)
    {
        cout<<endl;
        p[i]->printer();
    }
    cout<<endl<<"The Prices of all the Items : "<<sum<<endl;

}

int main()
{
    cout<<endl<<"Another Customer (y/n)? : ";
    char c;
    cin>>c;
    while(c!='n')
    {
        record();
        cout<<endl<<"Another Customer (y/n)? : ";
        cin>>c;
    }

    return 0;
}
