// WORD PUZZLE GAME
#include<stdio.h>
#include<string.h>

void update_arr(char *arr, int len)
{
    int i;
    for(i=0;i<len;i++)
    {
        arr[i]='_';
    }
    arr[i]='\0';
}

void display_arr(char *arr, int len)
{
    int i;
    printf("\nWord");
    for(i=0;i<len;i++)
    {
        printf("%c",arr[i]);
    }
    printf("\n");
}

void read(char *word,char *arr, int len, int attempt)
{
    char ch;
    int i,count,completed;
    do
    {
        display_arr(arr, len);
        printf("enter a character: ");
        scanf("%c",&ch);
        
        count=0;
        for(i=0;i<len;i++)
        {
            if(word[i]==ch)
            {
                arr[i]==ch;
                count++;
            }
        }
        if(count>0)
        {
            printf("correct guess\n");
        }
        else
        {
            printf("wrong guess\n");
            attempt--;
        }
        printf("Remaining attempts: %d\n",attempt);
        if (strcmp(word, arr) == 0)
        {
            completed=1;
        }

    }while(attempt>0 && completed==0);
    
        if(completed==1)
        {
            printf("\n Game Over! You Won!\n");
            printf("Correct Word: %s\n",word);
        }
        else
        {
            printf("\n Game Over! You Lost!\n");
            printf("Correct Word: %s\n",word);  
        }
    

}

int main()
{
    int choice, attempts=5,len;
    char again;
    char word[20],arr[20];
    do
    {
    printf("WORD PUZZLE GAME\n");
    printf("---- ------ ----\n\n");
    printf("Select level\n");
    printf("1.Easy\n");
    printf("2.Medium\n");
    printf("3.Hard\n");

    printf("Enter your choice: \n");
    scanf("%d",&choice);


    switch(choice)
    {
        case 1:
        strcpy(word,"hello");
        break;

        case 2:
        strcpy(word,"computer");
        break;

        case 3:
        strcpy(word,"programming");
        break;

        defult:
        printf("Invalid Input");
        continue;

    }
    
    int len=strlen(word);

    update_arr(arr,len);
    display_arr(arr,len);
    read(word,arr,len,attempts);

    printf("\nDo you want to continue? (Y/N): ");
    scanf(" %c", &again);
    }
    while(again=='Y'&&again=='y');
    return 0;

}
