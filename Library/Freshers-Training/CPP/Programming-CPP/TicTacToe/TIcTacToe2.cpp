#include<bits/stdc++.h>
using namespace std;

char a[3][3] = { {'1', '2', '3'}, {'4', '5', '6'}, {'7', '8', '9'} };

void view();
void blank();
bool win();
void OnePlayer();
void PlayerFirst(string player);
void ComputerFirst(string player);
void TwoPlayers();
void Player5(string player);


int main()
{
    cout<<"Welcome to play Tic-Tac-Toe"<<endl;
    int p;
    do
    {
        cout<<"Enter 1 for 'Player vs Computer'  and Enter 2 for 'Player 1 vs Player 2': ";
        cin>>p;
    }
    while(p!=1 && p!=2);

    if(p==1)
    {
        OnePlayer();
    }
    else if(p==2)
    {
        TwoPlayers();
    }
}


void view()
{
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


void OnePlayer()
{
    string player;
    cout<<"Player, Enter your Name:  ";
    cin>>player;
    int p;
    do
    {
        cout<<"Enter 1 for 'You want to start the game'  and Enter 2 for 'Computer to start the game: ";
        cin>>p;
    }
    while(p!=1 && p!=2);

    if(p==1)
    {
        PlayerFirst(player);
    }
    else if(p==2)
    {
        ComputerFirst(player);
    }
}

void PlayerFirst(string player)
{
    cout<<endl<<"Hello, "<<player<<"."<<endl<<endl;
    cout<<"Remember these Numbers so you can Mark your Symbol on your turn while playing the game."<<endl<<endl;
    view();
    blank();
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
    cout<<"So, Let's start the Game"<<endl;

    cout<<endl;
    view();
    cout<<"Player <O>: "<<player<<", Enter position: ";
    int temp;
    cin>>temp;
    system("cls");

    if(temp==5)
        Player5(player);
}

void Player5(string player)
{
    cout<<"Player : "<<player<<" has put a 'O' in cell '5'"<<endl<<endl;
    a[1][1]='O';
    view();
    cout<<endl<<"Computer has put a 'X' in cell '1'"<<endl<<endl;
    a[0][0]='X';
    view();
    int temp5;
    cout<<"Player <O>: "<<player<<", Enter position: ";
    cin>>temp5;
    while(temp5==5 || temp5==1)
    {
        cout<<"Wrong Move"<<endl;
        cout<<"Player <O>: "<<player<<", Enter position: ";
        cin>>temp5;
    }
    system("cls");
    if(temp5==2) //3rd
    {
        cout<<"Player : "<<player<<" has put a 'O' in cell '2'"<<endl<<endl;
        a[0][1]='O';
        view();
        cout<<endl<<"Computer has put a 'X' in cell '8'"<<endl<<endl;
        a[2][1]='X';
        view();
        int temp52;
        cout<<"Player <O>: "<<player<<", Enter position: ";
        cin>>temp52;
        while(temp52==5 || temp52==1 || temp52==2 || temp52==8)
        {
            cout<<"Wrong Move"<<endl;
            cout<<"Player <O>: "<<player<<", Enter position: ";
            cin>>temp52;
        }
        system("cls");
        if(temp52==3) //5th
        {
            cout<<"Player : "<<player<<" has put a 'O' in cell '3'"<<endl<<endl;
            a[0][2]='O';
            view();
            cout<<endl<<"Computer has put a 'X' in cell '7'"<<endl<<endl;
            a[2][0]='X';
            view();
            int temp523;
            cout<<"Player <O>: "<<player<<", Enter position: ";
            cin>>temp523;
            while(temp523==5 || temp523==1 || temp523==2 || temp523==8)
            {
                cout<<"Wrong Move"<<endl;
                cout<<"Player <O>: "<<player<<", Enter position: ";
                cin>>temp523;
            }
            system("cls");
            if(temp523==6)
            {
                cout<<"Player : "<<player<<" has put a 'O' in cell '6'"<<endl<<endl;
                a[1][2]='O';
                view();
                cout<<endl<<"Computer has put a 'X' in cell '9'"<<endl<<endl;
                a[2][2]='X';
                view();
                cout<<"Computer has won the game, Better Luck next time"<<endl;
                return;
            }
            else if(temp523==4)
            {
                cout<<"Player : "<<player<<" has put a 'O' in cell '4'"<<endl<<endl;
                a[1][0]='O';
                view();
                cout<<endl<<"Computer has put a 'X' in cell '9'"<<endl<<endl;
                a[2][2]='X';
                view();
                cout<<"Computer has won the game, Better Luck next time"<<endl;
                return;
            }
            else if(temp523==9)
            {
                cout<<"Player : "<<player<<" has put a 'O' in cell '9'"<<endl<<endl;
                a[2][2]='O';
                view();
                cout<<endl<<"Computer has put a 'X' in cell '4'"<<endl<<endl;
                a[1][0]='X';
                view();
                cout<<"Computer has won the game, Better Luck next time"<<endl;
                return;
            }
        }
    }
}

void ComputerFirst(string player)
{
    cout<<endl<<"Hello, "<<player<<"."<<endl<<endl;
    cout<<"Remember these Numbers so you can Mark your Symbol on your turn while playing the game."<<endl<<endl;
    view();
    blank();
    cout<<"Ready to play guys? Enter 'y': ";
    char y;
    cin>>y;
    while(y!='y')
    {
        cout<<"Enter 'y' to start the game: ";
        cin>>y;
    }
    //system("cls");
}


void TwoPlayers()
{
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
    cout<<"So, Let's start the Game"<<endl;

    while(i<=9)
    {
        if(i%2==1)  //odd for player 1
        {
            cout<<endl;
            view();
            cout<<"Player 1 <O>: "<<p1<<", Enter position: ";
            int temp;
            cin>>temp;
            system("cls");
            if(temp==1 && a[0][0]==' ')
            {
                a[0][0]='O';
                cout<<"Player 1: "<<p1<<" has put a 'O' in cell '1'"<<endl;
            }
            else if(temp==2 && a[0][1]==' ')
            {
                a[0][1]='O';
                cout<<"Player 1: "<<p1<<" has put a 'O' in cell '2'"<<endl;
            }
            else if(temp==3 && a[0][2]==' ')
            {
                a[0][2]='O';
                cout<<"Player 1: "<<p1<<" has put a 'O' in cell '3'"<<endl;
            }
            else if(temp==4 && a[1][0]==' ')
            {
                a[1][0]='O';
                cout<<"Player 1: "<<p1<<" has put a 'O' in cell '4'"<<endl;
            }
            else if(temp==5 && a[1][1]==' ')
            {
                a[1][1]='O';
                cout<<"Player 1: "<<p1<<" has put a 'O' in cell '5'"<<endl;
            }
            else if(temp==6 && a[1][2]==' ')
            {
                a[1][2]='O';
                cout<<"Player 1: "<<p1<<" has put a 'O' in cell '6'"<<endl;
            }
            else if(temp==7 && a[2][0]==' ')
            {
                a[2][0]='O';
                cout<<"Player 1: "<<p1<<" has put a 'O' in cell '7'"<<endl;
            }
            else if(temp==8 && a[2][1]==' ')
            {
                a[2][1]='O';
                cout<<"Player 1: "<<p1<<" has put a 'O' in cell '8'"<<endl;
            }
            else if(temp==9 && a[2][2]==' ')
            {
                a[2][2]='O';
                cout<<"Player 1: "<<p1<<" has put a 'O' in cell '9'"<<endl;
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
            system("cls");
            if(temp==1 && a[0][0]==' ')
            {
                a[0][0]='X';
                cout<<"Player 2: "<<p2<<" has put a 'X' in cell '1'"<<endl;
            }
            else if(temp==2 && a[0][1]==' ')
            {
                a[0][1]='X';
                cout<<"Player 2: "<<p2<<" has put a 'X' in cell '2'"<<endl;
            }
            else if(temp==3 && a[0][2]==' ')
            {
                a[0][2]='X';
                cout<<"Player 2: "<<p2<<" has put a 'X' in cell '3'"<<endl;
            }
            else if(temp==4 && a[1][0]==' ')
            {
                a[1][0]='X';
                cout<<"Player 2: "<<p2<<" has put a 'X' in cell '4'"<<endl;
            }
            else if(temp==5 && a[1][1]==' ')
            {
                a[1][1]='X';
                cout<<"Player 2: "<<p2<<" has put a 'X' in cell '5'"<<endl;
            }
            else if(temp==6 && a[1][2]==' ')
            {
                a[1][2]='X';
                cout<<"Player 2: "<<p2<<" has put a 'X' in cell '6'"<<endl;
            }
            else if(temp==7 && a[2][0]==' ')
            {
                a[2][0]='X';
                cout<<"Player 2: "<<p2<<" has put a 'X' in cell '7'"<<endl;
            }
            else if(temp==8 && a[2][1]==' ')
            {
                a[2][1]='X';
                cout<<"Player 2: "<<p2<<" has put a 'X' in cell '8'"<<endl;
            }
            else if(temp==9 && a[2][2]==' ')
            {
                a[2][2]='X';
                cout<<"Player 2: "<<p2<<" has put a 'X' in cell '9'"<<endl;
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
        //system("cls");
    }
    if(w==0)
    {
        cout<<endl;
        view();
        cout<<"It's a draw, You both guys are genius."<<endl;
    }
}
