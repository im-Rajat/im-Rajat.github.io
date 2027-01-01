#ifndef ARTICLE_H
#define ARTICLE_H

#include<iostream>
#include<string>

using namespace std;

class Article
{
    public:
        Article();
        Article(long=0, const string& ="NULL", double=0);
        Article(Article &obj);        // copy constructor
        ~Article();
        void Print();

        void TestNew(Article);
        static int getCount();
        long getNumber();
        void setNumber(long);
        string getName();
        void setName(const string&);
        double getPrice();
        void setPrice(double);

    private:
        long ArticleNumber;
        string ArticleName;
        double SalesPrice;
        static int Counter;
};

#endif // ARTICLE_H
