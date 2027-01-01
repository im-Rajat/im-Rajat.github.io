#ifndef ARTICLE_H
#define ARTICLE_H

#include<iostream>
#include<string>

using namespace std;

class Article
{
    public:
        Article();
        Article(long, const string&, double);
        ~Article();
        void Print();

        void TestNew(Article);

        long getNumber();
        void setNumber(long);
        string getName();
        void setName(const string&);
        double getPrice();
        void setPrice(double);

        /*Article(long);
        Article(const string&);
        Article(double);*/

    private:
        long ArticleNumber;
        string ArticleName;
        double SalesPrice;
};

#endif // ARTICLE_H
