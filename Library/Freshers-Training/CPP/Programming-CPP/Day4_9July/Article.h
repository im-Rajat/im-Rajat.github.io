#ifndef ARTICLE_H
#define ARTICLE_H

#include<iostream>
#include<string>

using namespace std;

class Article
{
    public:
        //Article();
        Article(long=0, const string& = "NoName", double=0);
        ~Article();
        void Print();

        void TestNew(Article);

        inline long getNumber();
        inline void setNumber(long);
        inline string getName();
        inline void setName(const string&);
        inline double getPrice();
        inline void setPrice(double);

    private:
        long ArticleNumber;
        string ArticleName;
        double SalesPrice;
};

inline long Article::getNumber()
{
    return this->ArticleNumber;
}
inline void Article::setNumber(long Number)
{
    ArticleNumber=Number;
}

inline string Article::getName()
{
    return ArticleName;
}
inline void Article::setName(const string& Name)
{
    ArticleName=Name;
}

inline double Article::getPrice()
{
    return SalesPrice;
}
inline void Article::setPrice(double Price)
{
    if(Price<0)
        SalesPrice=0;
    else
        SalesPrice=Price;
}


#endif // ARTICLE_H
