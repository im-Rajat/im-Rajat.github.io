#include "InhomList.h"

//InhomList::InhomList()
//{
//    //ctor
//}

void InhomList::insertAfter(const string& s, Cell* prev)
{
    if( prev == nullptr ) // Insert at the beginning,
        first = new BaseEl( first, s);
    else // middle, or end.
    {
        Cell* p = new BaseEl(prev->getNext(), s);
        prev->setNext(p);
    }
}
