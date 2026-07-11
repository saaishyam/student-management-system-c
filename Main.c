#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Variables
#define maxstudents 100
#define maxnames 50
#define Subjects 3

char names[maxstudents][maxnames];
int marks[maxstudents][Subjects];

int studentcount = 0;

void addStudent(){

    if (studentcount < maxstudents){
    printf("Enter The student name:");
    fgets(names[studentcount],maxnames,stdin);
    names[studentcount][strcspn(names[studentcount], "\n")] = '\0';
    
    for(int i = 0; i <Subjects;i++){

        do
        {
            printf("Enter the Subject%d mark:",i+1);
            scanf("%d",&marks[studentcount][i]);
            
            if(marks[studentcount][i] >100 || marks[studentcount][i] < 0){
                printf("Mark must be b/w 0 and 100");
            }
    
        }while (marks[studentcount][i] >100 || marks[studentcount][i] < 0);   
    }

    studentcount++;
    printf("It has been succesfully added\n");
    }
    else{
        printf("100 Students is the max! No more students can be entered\n");
    }
}

void displaystudent(){
    for(int i = 0;i < studentcount;i++){
        printf("name of student:%s\n",names[i]);
        printf("-----------------------\n");
        for (int j = 0; j < Subjects;j++){

            printf("Subject%d:%d\n",j+1,marks[i][j]);
            
        }
        printf("\n");
        printf("-----------------------\n");

    }
}

void searchstudent(){

    char Searchname[maxnames];
    int found = 0;
    printf("Enter the name of the student to be searched for:");
    fgets(Searchname,maxnames,stdin);
    Searchname[strcspn(Searchname, "\n")] = '\0';

    for(int i =0;i<studentcount;i++){
        if (strcmp(Searchname,names[i]) == 0){
            printf("Results found!!\n");
            found =1;
            printf("Name: %s\n",names[i]);
            for(int j = 0;j<Subjects;j++){
                printf("Subject%d: %d",j+1,marks[i][j]);
                printf("\n");
            }
            
        }
    }
    if (found == 0){

        printf("No results found!\n");
    }
    
}

void updatemarks(){

    char SearchName[maxnames];
    int found = 0;
    printf("Enter The name of the student whose marks needs to be updated:\n");
    fgets(SearchName,maxnames,stdin);
    SearchName[strcspn(SearchName,"\n")] = '\0';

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
    }

    if (found == 0){
            printf("No Results found!\n");
        }

}

void calculateaverage(){
    
    char SearchName[maxnames];
    int found = 0;
    printf("Enter The name of the student whose marks needs to be updated:\n");
    fgets(SearchName,maxnames,stdin);
    SearchName[strcspn(SearchName,"\n")] = '\0';

    for(int i =0;i <studentcount;i++){
        if (strcmp(SearchName,names[i]) ==0){
            int sum=marks[i][0]+marks[i][1]+marks[i][2];
            float avg = sum/3.0;
            printf("Student average:%.2f\n",avg);
            found =1;
        }

        
    }

    if (found == 0){
            printf("No Results found!/n");
    }
}

void Menu(){
    //Menu
    while (1){
        char choice;
        printf("############################\n");
        printf("    Welcome to the Portal\n");
        printf("############################\n");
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
}
int main(){

    Menu();
    
    return 0;
}