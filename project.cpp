#include <iostream>
#include <string>
using namespace std;

int main() {

string player1 , player2;
int scor1=0, scor2=0;
cout<<"Welcome to the game rock paper scissors"<<endl;
cout<<"Please enter one of the options { rock , paper , scissors }"<<endl;
cout<<endl;
while (scor1 < 5 && scor2 < 5)
{
    cout<<"Player 1 please enter your choice : ";
    cin>>player1;
    cout<<endl;
    cout<<"Player 2 please enter your choice : ";
    cin>>player2;
    
    if ((player1 == "rock" && player2 == "scissors")
    || (player1 == "paper" && player2 == "rock")
    || (player1 == "scissors" && player2 == "paper"))
    {
        cout<<"the winer is player 1"<<endl;
        scor1++;
    }
    else if((player2 == "rock" && player1 == "scissors")
    || (player2 == "paper" && player1 == "rock")
    || (player2 == "scissors" && player1 == "paper"))
    {
        cout<<"the winer is player 2"<<endl;
        scor2++;
    }
    else
    {
        cout<<"tie"<<endl;
    }
    
    cout<<"player 1 scor : "<<scor1<<endl;
    cout<<"player 2 scor : "<<scor2<<endl;
}

if (scor1>=5)
{
    cout<<"the winer final is player 1"<<endl;
}
else
{
    cout<<"the winer final is player 2"<<endl;
}
return 0;
}
