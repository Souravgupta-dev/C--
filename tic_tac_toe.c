#include<stdio.h>
#include <stdlib.h>
#include<time.h>
void input_user(int matrix[3][3]);
int main(){
    srand(time(0));
    printf("WELCOME TO TIC_TAC_TOE GAME. \nUSE ROW AND COLUMN TO ENTER YOUR X SIGN \n IF ROW +) AND COLUMN=0 THEN YOUR VALUE WILL BE AT 1ST \n");
    int comp_row,comp_column,user_row,user_column,execute;
    execute=1;
    char matrix [3][3]={{'_','_','_'},{'_','_','_'},{'_','_','_'}};
    while(execute!=0){
        for (int i=0;i<10;i++){
            comp_row=rand()%3;
            comp_column=rand()%3;
            printf("Enter Your ROW value=");
            scanf("%d",&user_row);
            printf("Enter Your COLUMN value=");
            scanf("%d",&user_column);
            if (user_row==comp_row && user_column==comp_column ){
                printf("Error! The Place Is Occupied Try Again \n");
                break;
            }
            if(matrix[comp_row][comp_column]=='_'&& matrix[user_row][user_column]=='_'){
                matrix[user_row][user_column]='X';
                matrix[comp_row][comp_column]='O';
                printf("[%c  %c  %c]\n",matrix[0][0],matrix[0][1],matrix[0][2]);
                printf("[%c  %c  %c]\n",matrix[1][0],matrix[1][1],matrix[1][2]);
                printf("[%c  %c  %c]\n",matrix[2][0],matrix[2][1],matrix[2][2]);
                if (matrix[0][0] =='X'&& matrix[1][1]=='X' && matrix[2][2]=='X'|| matrix[0][0]=='X'&& matrix[0][1]=='X'&& matrix[0][2]=='X'|| matrix[0][2]=='X'&& matrix[1][2]=='X' && matrix[2][2]=='X'||  matrix[0][2]=='X' &&matrix[1][1]=='X' &&matrix[2][0]=='X'|| matrix[2][2]=='X'&&matrix[2][1]=='X'&& matrix[2][0]=='X'||matrix[2][0]=='X'&&matrix[1][0]=='X' &&matrix[0][0] =='X'||matrix[1][1]=='X'&&matrix[0][1]=='X'&&matrix[2][1]=='X'){
                    printf("User Wins !!\n");
                    break;
                }else if(matrix[0][0]=='O'&& matrix[1][1]=='O'&& matrix[2][2]=='O'||matrix[0][0]=='O'&& matrix[0][1]=='O'&& matrix[0][2]=='O'|| matrix[0][2]=='O'&& matrix[1][2]=='O' && matrix[2][2]=='O'||  matrix[0][2]=='O'&&matrix[1][1]=='O' &&matrix[2][0]=='O'|| matrix[2][2]=='O'&&matrix[2][1]=='O'&& matrix[2][0]=='O'||matrix[2][0]=='O'&&matrix[1][0]=='O' &&matrix[0][0] =='O'||matrix[1][1]=='O'&&matrix[0][1]=='O'&&matrix[2][1]=='O'){
                    printf("Comp Wins!!\n");
                    break;
                }else{
                    printf("Draw\n");
                }
            }
            else{
                printf("Error\n");
            }
        }
        
        printf("To Continue press 1 \n to exit 0\n");
        scanf("%d",&execute);
    }
    return 0;
}
