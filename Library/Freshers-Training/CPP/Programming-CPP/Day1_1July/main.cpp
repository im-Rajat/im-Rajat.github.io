#include<bits/stdc++.h>
using namespace std;

char a[3][3] = { {'1', '2', '3'}, {'4', '5', '6'}, {'7', '8', '9'} };

bool win()
{
    if(a[0][0]==a[0][1] && a[0][1]==a[0][2] && a[0][0]!=' ')
        return true;
    else if(a[1][0]==a[1][1] && a[1][1]==a[1][2] && a[1][0]!=' ')
        return true;
    else if(a[2][0]==a[2][1] && a[2][1]==a[2][2] && a[2][0]!=' ')
        return true;

    else if(a[0][0]==a[1][0] && a[1][0]==a[2][0] && a[0][0]!=' ')
        return true;
    else if(a[0][1]==a[1][1] && a[1][1]==a[2][1] && a[0][1]!=' ')
        return true;
    else if(a[0][2]==a[1][2] && a[1][2]==a[2][2] && a[0][2]!=' ')
        return true;

    else if(a[0][0]==a[1][1] && a[1][1]==a[2][2] && a[0][0]!=' ')
        return true;
    else if(a[2][0]==a[1][1] && a[1][1]==a[0][2] && a[2][0]!=' ')
        return true;

    else
        return false;
}

void view()
{
    /*int i, j;
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            cout<<a[i][j]<<"\t";
        }
        cout<<endl;
    }*/

    cout<<"     |     |     "<<endl;
    cout<<"  "<<a[0][0]<<"  |  "<<a[0][1]<<"  |  "<<a[0][2]<<endl;
    cout<<"_____|_____|_____"<<endl;
    cout<<"     |     |     "<<endl;
    cout<<"  "<<a[1][0]<<"  |  "<<a[1][1]<< "  |  "<<a[1][2]<<endl;
    cout<<"_____|_____|_____"<<endl;
    cout<<"     |     |     "<<endl;
    cout<<"  "<<a[2][0]<<"  |  "<<a[2][1]<< "  |  "<<a[2][2]<<endl;
    cout<<"     |     |     "<<endl<<endl;
}

void blank()
{
    int i, j;
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            a[i][j]=' ';
        }
    }
}
int main()
{
    cout<<"Welcome to play Tic-Tac-Toe"<<endl;
    string p1, p2;
    cout<<"Player 1, Enter your Name:  ";
    cin>>p1;
    cout<<"Player 2, Enter your Name:  ";
    cin>>p2;
    cout<<endl<<"Hello, "<<p1<<" and "<<p2<<"."<<endl<<endl;
    cout<<"Remember these Numbers so you can Mark your Symbol on your turn while playing the game."<<endl<<endl;
    view();
    blank();
    cout<<"\nPlayer 1: ("<<p1<<") Symbol 'O' and Player 2: ("<<p2<<") Symbol 'X'."<<endl<<endl;
    cout<<"Ready to play guys? Enter 'y': ";
    char y;
    cin>>y;
    while(y!='y')
    {
        cout<<"Enter 'y' to start the game: ";
        cin>>y;
    }
    system("cls");
    int w=0;
    int i=1;
    while(i<=9)
    {
        if(i%2==1)  //odd for player 1
        {
            cout<<endl;
            view();
            cout<<"Player 1 <O>: "<<p1<<", Enter position: ";
            int temp;
            cin>>temp;
            if(temp==1 && a[0][0]==' ')
            {
                a[0][0]='O';
            }
            else if(temp==2 && a[0][1]==' ')
            {
                a[0][1]='O';
            }
            else if(temp==3 && a[0][2]==' ')
            {
                a[0][2]='O';
            }
            else if(temp==4 && a[1][0]==' ')
            {
                a[1][0]='O';
            }
            else if(temp==5 && a[1][1]==' ')
            {
                a[1][1]='O';
            }
            else if(temp==6 && a[1][2]==' ')
            {
                a[1][2]='O';
            }
            else if(temp==7 && a[2][0]==' ')
            {
                a[2][0]='O';
            }
            else if(temp==8 && a[2][1]==' ')
            {
                a[2][1]='O';
            }
            else if(temp==9 && a[2][2]==' ')
            {
                a[2][2]='O';
            }
            else
            {
                cout<<"Wrong Move"<<endl;
                i--;
            }

            if(win()==true)
            {
                cout<<endl;
                view();
                cout<<"Congralulation Player 1: "<<p1<<", You won the game."<<endl;
                w=1;
                break;
            }
            i++;
        }
        else    //even for player 2
        {
            cout<<endl;
            view();
            cout<<"Player 2 <X>: "<<p2<<", Enter position: ";
            int temp;
            cin>>temp;
            if(temp==1 && a[0][0]==' ')
            {
                a[0][0]='X';
            }
            else if(temp==2 && a[0][1]==' ')
            {
                a[0][1]='X';
            }
            else if(temp==3 && a[0][2]==' ')
            {
                a[0][2]='X';
            }
            else if(temp==4 && a[1][0]==' ')
            {
                a[1][0]='X';
            }
            else if(temp==5 && a[1][1]==' ')
            {
                a[1][1]='X';
            }
            else if(temp==6 && a[1][2]==' ')
            {
                a[1][2]='X';
            }
            else if(temp==7 && a[2][0]==' ')
            {
                a[2][0]='X';
            }
            else if(temp==8 && a[2][1]==' ')
            {
                a[2][1]='X';
            }
            else if(temp==9 && a[2][2]==' ')
            {
                a[2][2]='X';
            }
            else
            {
                cout<<"Wrong Move"<<endl;
                i--;
            }

            if(win()==true)
            {
                cout<<endl;
                view();
                cout<<"Congralulation Player 2: "<<p2<<", You won the game."<<endl;
                w=1;
                break;
            }
            i++;
        }
        system("cls");
    }
    if(w==0)
    {
        cout<<endl;
        view();
        cout<<"It's a draw, You both guys are genius."<<endl;
    }
}
