#include "Article.h"
#include<conio.h>

int Counter=0;

/*Article::Article()
{
    cout<<"Default Constructor"<<endl;
}*/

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
