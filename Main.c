#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Variables
#define maxstudents 100
char names[maxstudents][50];
int marks[maxstudents][3];

int studentcount = 0;

void addStudent(){
    printf("Enter The student name: \n");
    fgets(names[studentcount],50,stdin);
    names[studentcount][strcspn(names[studentcount], "\n")] = '\0';

    printf("Enter the Subject 1 mark: \n");
    scanf("%d", &marks[studentcount][0]);

    printf("Enter the Subject 2 mark: \n");
    scanf("%d",&marks[studentcount][1]);

    printf("Enter teh Subject 3 mark: \n");
    scanf("%d", &marks[studentcount][2]);

    studentcount++;
}

void displaystudent(){
    for(int i = 0;i < studentcount;i++){
        printf("name of student:%s\n",names[i]);
        for (int j = 0; j < 3;j++){
            printf("Mark:%d ",marks[i][j]);
            
        }
        printf("\n");
        printf("-----------------------\n");

    }
}

void searchstudent(){
    char Searchname[50];
    int found = 0;
    printf("Enter the name of the student to be searched for:");
    fgets(Searchname,50,stdin);
    Searchname[strcspn(Searchname, "\n")] = '\0';

    for(int i =0;i<studentcount;i++){
        if (strcmp(Searchname,names[i]) == 0){
            printf("Results found!!\n");
            found =1;
            printf("Name: %s\n",names[i]);
            for(int j = 0;j<3;j++){
                printf("%d",marks[i][j]);
                printf("\n");
            }
            
        }
    }
    if (found == 0){

        printf("No results found!\n");
    }
    
}

void updatemarks(){

    char SearchName[50];
    int found = 0;
    printf("Enter The name of the student whose marks needs to be updated:\n");
    fgets(SearchName,50,stdin);

    for(int i = 0;i < studentcount;i++){
        if (strcmp(SearchName,names[i]) ==0){

            printf("Enter Mark 1:");
            scanf("%d",&marks[i][0]);

            printf("Enter Mark 2:");
            scanf("%d",&marks[i][1]);

            printf("Enter Mark 3:");
            scanf("%d",&marks[i][2]);
            found = 1;
            break;
        }

        if (found == 0){
            printf("No Results found!/n");
        }
        
    }

    
}

void calculateaverage(){
    
    char SearchName[50];
    int found = 0;
    printf("Enter The name of the student whose marks needs to be updated:\n");
    fgets(SearchName,50,stdin);

    for(int i =0;i <studentcount;i++){
        if (strcmp(SearchName,names[i]) ==0){
            int sum=marks[i][0]+marks[i][1]+marks[2];
            float avg = sum/3;
            printf("Student average:%d",avg);
        }

        if (found == 0){
            printf("No Results found!/n");
        }
    }
}

int main(){
    //Menu
    while (1){
        char choice;
        printf("############-Welcome to the Portal-############\n");
        printf("1.Add student info\n");
        printf("2.Display Student info\n");
        printf("3.Search student\n");
        printf("4.Update Marks\n");
        printf("5.Calculate average\n");
        printf("6.Exit\n");
        printf("Enter your choice:");

        scanf(" %c",&choice);
        getchar();

        if (choice == '1'){
            addStudent();
        }
        else if (choice == '2'){
            displaystudent();
        }
        else if (choice == '3'){
            searchstudent();
        }
        else if (choice == '4'){
            updatemarks();
        }
        else if (choice == '5'){
            calculateaverage();
        }
        else if (choice == '6'){
            break;
        }
        else{
            printf("Wrong option please try again!\n");
        }
    
}
    return 0;
}