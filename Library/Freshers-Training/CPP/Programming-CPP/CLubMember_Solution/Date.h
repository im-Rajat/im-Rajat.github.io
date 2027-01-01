#ifndef DATE_H
#define DATE_H


class Date
{
    public:
        Date(int = 0, int = 0, int=0);
        Date(const Date&);
        inline int getDay()const {return Day;};
        inline int getMonth()const {return Month;};
        inline int getYear()const {return Year;};
        virtual ~Date();

    protected:

    private:
        const int Day;
        const int Month;
        const int Year;
};

#endif // DATE_H
