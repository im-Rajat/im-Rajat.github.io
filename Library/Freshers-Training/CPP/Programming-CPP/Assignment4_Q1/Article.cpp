#include "Article.h"
#include<conio.h>

int Article::Counter=0;

Article::Article()      // ctor
{
    cout<<"Default Constructor Called"<<endl;
}

Article::Article(Article &obj)
{
    Counter++;
    ArticleNumber=obj.getNumber();
    ArticleName=obj.getName();
    SalesPrice=obj.getPrice();
    cout<<endl<<"Copy Constructor Called"<<endl;
    cout<<"An object of type '"<<ArticleName<<"' is created"<<endl;
    cout<<"This is the '"<<Counter<<"' Article"<<endl;
}

Article::Article(long Number, const string& Name, double Price)     // ctor
{
    Counter++;
    ArticleNumber=Number;
    ArticleName=Name;
    if(Price<0)
        SalesPrice=0;
    else
        SalesPrice=Price;

    cout<<"An object of type '"<<ArticleName<<"' is created"<<endl;
    cout<<"This is the '"<<Counter<<"' Article"<<endl;
}

int Article::getCount()     // static
{
    return Counter;
}

void Article::Print()
{
    cout<<"Article Number: "<<ArticleNumber<<endl;
    cout<<"Article Name: "<<ArticleName<<endl;
    cout<<"Sales Price: "<<SalesPrice<<endl;
}

void Article::TestNew(Article obj)
{
    ;
}

Article::~Article()     // dtor
{
    Counter--;
    cout<<"An object of type '"<<ArticleName<<"' is Destroyed"<<endl;
    cout<<"Their are still '"<<Counter<<"' Articles"<<endl;

    if(Counter==-1)
        getch();
}


long Article::getNumber()
{
    return ArticleNumber;
}
void Article::setNumber(long Number)
{
    ArticleNumber=Number;
}

string Article::getName()
{
    return ArticleName;
}
void Article::setName(const string& Name)
{
    ArticleName=Name;
}

double Article::getPrice()
{
    return SalesPrice;
}
void Article::setPrice(double Price)
{
    if(Price<0)
        SalesPrice=0;
    else
        SalesPrice=Price;
}
