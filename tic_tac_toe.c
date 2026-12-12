#include<stdio.h>

int place(int p,char xo,char board[][3],int rows);

int win(char n,char board[][3],int rows);



int main(){
    int p=0,n=0,w,count=1;
    char board[3][3] = {{'*','*','*'},{'*','*','*'},{'*','*','*'}};
    printf("1 2 3\n4 5 6\n7 8 9\n");
    while(count != 0){
    count=0;
    start1:
    printf("where YOU want to enter X : \n");
    scanf("%d",&n);
    if(n > 9 || n < 1){
        printf("invalid input \nEnter number from 1 to 9\nTry Again\n");
        goto start1;
    }
    if(place(n,'X',board,3)){
        printf("Wrong move\nAlready filled block\nTry Again\n");
        goto start1;
    }
    for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                    printf("%c ",board[i][j]);
             }
             printf("\n");
    }
    w = win('X',board,3);
    if(w==1){
        return 0;
    }
     for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        if(board[i][j] == '*'){
        count++;
        }
    }
    
    }
    if(count==0){
        printf("DRAW");
        return 1;
    }
   
    start2:
     printf("where YOU want to enter O : \n");
     scanf("%d",&n);
      if(n > 9 || n < 1){
        printf("invalid input \nEnter number from 1 to 9\nTry Again\n");
        goto start2;
    }
    if(place(n,'O',board,3)){
        printf("Wrong move\nAlready filled block\nTry Again\n");
        goto start2;
    }
     for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                    printf("%c ",board[i][j]);
             }
             printf("\n");
    }
     w = win('O',board,3);
    if(w==1){
        return 0;
    }
}
}

int place(int n,char xo,char board[][3],int rows){
 if(board[(n-1)/3][(n-1)%3] == '*'){
        if(n <= 3){
        board[0][n-1] = xo ;
        }
                 if(n > 3 && n <= 6){
                 board[1][n-4] = xo;
                 }
                          if(n > 6 && n <= 9){
                          board[2][n-7] = xo;
                          }
    }
    else{
        return 1;
    }
return 0;
}

int win(char n,char board[][3],int rows){
    for(int i=0;i<3;i++){
        if(board[i][0] == n && board[i][1] == n && board[i][2] == n){
                printf("%c won the game",n);
                return 1;
        }
         if(board[0][i] == n && board[1][i] == n && board[2][i] == n){
              printf("%c won the game",n);
                return 1;
         }
         
         
    
    if(i == 0){
     if(board[i][i] == n && board[i+1][i+1] ==n && board[i+2][i+2] == n){
             printf("%c won the game",n);
                return 1;
         }
          if(board[i][i+2] == n && board[i+1][i+1] == n && board[i+2][i] == n){
              printf("%c won the game",n);
                return 1;
         }
        }

        
    }
    return 0;
}