#include<stdio.h>
char arr[3][3];
void board(){
    char pos='1';
    for (int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            arr[i][j]=pos++;
        }
    }
}

void display(){
    for(int i=0;i<3;i++){
        printf("\n %c | %c | %c\n",arr[i][0],arr[i][1],arr[i][2]);
        if(i<2){
            printf("---|---|---\n");
        }
    }
}
int winner(){
    for(int i=0;i<3;i++){
        if(arr[i][0]==arr[i][1] && arr[i][1]==arr[i][2]){
            return 1;
        }
    }
    for(int i=0;i<3;i++){
        if(arr[0][i]==arr[1][i] && arr[1][i]==arr[2][i]){
            return 1;
        }
    }
    if ( arr[0][0]==arr[1][1] && arr[1][1]==arr[2][2]){
        return 1;
    }
    if (arr[0][2]==arr[1][1] && arr[1][1]==arr[2][0]){
        return 1;
    }
    return 0;

}

int main(){
    board();
    display();

    int turn=5;
    char p1,p2;
    char mov;
    while(turn!=0){
        printf("where player 1 moves = \n");
        scanf(" %c",&p1);
        printf("what move= X or O =  ");
        scanf(" %c",&mov);
        arr[(((p1-'0')-1)/3)][(((p1-'0')-1)%3)]=mov;
        printf("\n");
        display();
        if (winner()){
            printf("game finished , winner is 1  \n");
            return 0;
        }
        printf("where player 2 moves = ");
        scanf(" %c",&p2);
        printf("what move= X or O =  ");
        scanf(" %c",&mov);
        arr[(((p2-'0')-1)/3)][(((p2-'0')-1)%3)]=mov;
        printf("\n");
        display();
        if (winner()){
            printf("game finished , winner is 2  \n");
            return 0;
        }
        printf("\nnext turn = ----------->>>>\n");
        turn --;
        display();
    }
    printf("draw");
    return 0;
}