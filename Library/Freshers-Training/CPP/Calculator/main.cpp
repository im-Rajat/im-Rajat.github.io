#include <iostream>
#include <windows.h>
#include <mysql.h>

using namespace std;

int main()
{
    MYSQL* conn;
    conn = mysql_init(0);
    conn = mysql_real_connect(conn, "localhost", "root", "Password", "giraffe", 3306, NULL, 0);

    if (conn) {
        cout<<"Connected";
    }
    else {
        cout<<"Not Connected";
    }
}
