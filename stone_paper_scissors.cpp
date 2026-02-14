#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

enum enWinner{player=1,computer=2,nowinner=3};
enum enchoise{stone=1,paper=2,scissors=3};

struct stRoundinfo{

    short Roundnumber=0;
    enchoise player;
    enchoise computer;
    enWinner Winner;
    string Winnername="";

};

struct stGameResult{

    short GameRounds=0;
    short PlayerWon=0;
    short ComputerWon=0;
    short DrowWon=0;
    enWinner GameWinner;
    string Winnername="";

};

int HowManyRound(){
    short Round;

    do{

        cout<<"Please Enter many round 1 to 10 :"<<endl;
        cin>>Round;

    }while(Round<1||Round>10);

    return Round;
}

int RandomNumber(int from,int to){

    int Random=rand()%(to-from+1)+from;
    return Random;

}
void RestScrean(){

    system("cls");
    system("color 0f");

}

enchoise ReadChoisePlyer(){
    short Choise=1;

    do{

        cout <<"Please enter stone[1],paper[2],scisson[3] :"<<endl;
        cin>>Choise;
        
    }while(Choise<1||Choise>3);

    return (enchoise)Choise;

}

enchoise GetChoiseComputer(){

    return (enchoise)RandomNumber(1,3);

}

string ChoiseName(enchoise Choise){

    string arrGameChoise[3]={"Stone","Paper","Scissors"};
    return arrGameChoise[Choise-1];

}

string ChoiseWinner(enWinner Winner){

    string arrGameChoise[3]={"Player","Computer","No Winner (Drow)"};
    return arrGameChoise[Winner-1];

}

enWinner HowWonTheRound(stRoundinfo Roundinfo){

    if(Roundinfo.player==Roundinfo.computer)
    return enWinner::nowinner;

    switch(Roundinfo.player){

    case enchoise::stone:
    if (Roundinfo.computer==enchoise::paper){
        return enWinner::computer;

    }
    break;
    case enchoise::scissors:
    if(Roundinfo.computer==enchoise::stone){

        return enWinner::computer;

    }
    break;
    case enchoise::paper:
        if(Roundinfo.computer==enchoise::scissors){

        return enWinner::computer;

    }
    } 

    return enWinner::player;

}

enWinner HowWonTheGame(short PlayerWin,short ComputerWin){

    if (PlayerWin>ComputerWin)
    return enWinner::player;

    else if(ComputerWin>PlayerWin)
    return enWinner::computer;

    else 
    return enWinner::nowinner;

}

stGameResult FillGameResult(short Howmanyround,short countplayer,short countpc,short countnowinner){
    stGameResult GameResult;
    
    GameResult.GameRounds=Howmanyround;
    GameResult.PlayerWon=countplayer;
    GameResult.ComputerWon=countpc;
    GameResult.DrowWon=countnowinner;
    GameResult.GameWinner=HowWonTheGame(countplayer,countpc);
    GameResult.Winnername=ChoiseWinner(GameResult.GameWinner);
    return GameResult;

}

void SetWinnerScrean(enWinner Winner){

    switch(Winner){
        
        case enWinner::player:
        system("color 2f");
        break;

        case enWinner::computer:
        cout<<"\a";
        system("color 4f");
        break;

        case enWinner::nowinner:
        system("color 6f");
        break;
    }

}

void PrintRoundResults(stRoundinfo Roundinfo){

    cout<<"---------- Round["<<Roundinfo.Roundnumber<<"] ----------\n";
    cout<<"Player choise :["<<ChoiseName(Roundinfo.player)<<"]\n";
    cout<<"Computer choise :["<<ChoiseName(Roundinfo.computer)<<"]\n";
    cout<<"Round Winner : "<<Roundinfo.Winnername<<endl;
    cout<<"------------------------------\n";

    SetWinnerScrean(Roundinfo.Winner);

}

stGameResult PlayGame(short HowManyRound){
    stRoundinfo Roundifno;
    short countplayer=0,countpc=0,countnowinner=0;

    for(int i=1;i<=HowManyRound;i++){

        cout<<"\nRound ["<<i<<"] Begins :\n";
        Roundifno.Roundnumber=i;
        Roundifno.player=ReadChoisePlyer();
        Roundifno.computer=GetChoiseComputer();
        Roundifno.Winner=HowWonTheRound(Roundifno);
        Roundifno.Winnername=ChoiseWinner(Roundifno.Winner);

        if (Roundifno.Winner==enWinner::player){
            countplayer++;
        }

        else if (Roundifno.Winner==enWinner::computer){
            countpc++;
        }

        else
         countnowinner++;

         PrintRoundResults(Roundifno);
    }

    return FillGameResult(HowManyRound,countplayer,countpc,countnowinner);
}

void GameOverScrean(){

    cout<<"----------------------------\n";
    cout<<"         Game Over                   \n";
    cout<<"----------------------------\n";

}

void ShowFinalGameScrean(stGameResult GameResult){

    cout<<"-----------[Game Result]-----------\n";
    cout<<"Game Round :"<<GameResult.GameRounds<<endl;
    cout<<"Player won time : "<<GameResult.PlayerWon<<endl;
    cout<<"Computer won time : "<<GameResult.ComputerWon<<endl;
    cout<<"Drow time : "<<GameResult.DrowWon<<endl;
    cout<<"Final Winner : "<<GameResult.Winnername<<endl;
    cout<<"-----------------------------------\n";

}
void StartGame(){
    char PlayAgain='Y';

    do{

        RestScrean();
        stGameResult GameResult=PlayGame(HowManyRound());
        GameOverScrean();
        ShowFinalGameScrean(GameResult);

        cout <<"Do you want play agin [Y/N] : ";
        cin>>PlayAgain;
        
    }while(PlayAgain=='y'||PlayAgain=='Y');

}

int main(){

    srand((unsigned)time(NULL));
    StartGame();
}