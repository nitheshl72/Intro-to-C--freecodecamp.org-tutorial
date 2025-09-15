#include <stdio.h>
#include <stdlib.h>

double cube(double num);//prototyping, this way you can have the function below the main function and it will still work
int max(int num1, int num2, int num3);
double calculator(double num1, double num2, char op);


struct Student{

    char name[50];
    char major[50];
    int age;
    double gpa;


};
int main(void){

    char line[255];
    char line2[255];
    FILE * fpointer = fopen("employees.txt", "r");//w for write, r for read, a for append

    fgets(line, 255, fpointer); //stores first line of file
    fgets(line2, 255, fpointer); //stores second line of file
    printf("%s%s", line, line2);

    fclose(fpointer);

    return 0;

}

void switchExample(char grade){



    switch(grade){
    case 'A':
        printf("Great");
        break;
    case 'B':
        printf("Good");
        break;
    case 'C':
        printf("okay");
        break;
    case 'D':
        printf("bad");
        break;
    case 'F':
        printf("fail");
        break;
    default:
        printf("invalid");
        break;
    }


}


double calculator(double num1, double num2, char op){

    if(op == '+'){
        return num1 + num2;
    }else if(op == '-'){
        return num1 - num2;
    }else if(op == '*'){
        return num1*num2;
    }else if(op == '/'){
        return num1/num2;
    }else{
        printf("invalid operator");
        return 0;
    }



}

int max(int num1, int num2, int num3){

    if(num1 >= num2 && num1 >= num3){
        return num1;
    }
    else if(num2 >= num1 && num2 >= num3 ){
        return num2;
    }
    else{
        return num3;
    }

}

double cube(double num){

    double result = num*num*num;
    return result;

}


//void sayHi(char name[], int age){
//
//    printf("Hi %s you are %d\n", name, age);
//
//}
//
//void arrayIntro(){
//    //int luckyNumbers[] = {4,8,15,16,23,42};
//    int luckyNumbers[10];
//    luckyNumbers[1] = 200;
//    printf("%d", luckyNumbers[1]);
//}

/*
void tutorial(){

        char characterName[] = "John";
    int characterAge = 35;

    printf("There once was a man named %s\n", characterName);
    printf("He was %d years old", characterAge);

        char phoneNumber[15];
    printf("Enter a phone number");
    scanf("%s", phoneNumber);
    char openBracket = phoneNumber[0];
    char closeBracket = phoneNumber[4];
    char dash = phoneNumber[8];

    if(openBracket == '(' && closeBracket == ')' && dash == '-'){
        printf("%c%c%c.%c%c%c.%c%c%c%c", phoneNumber[1],phoneNumber[2],phoneNumber[3],phoneNumber[5],phoneNumber[6],phoneNumber[7],phoneNumber[9],phoneNumber[10],phoneNumber[11],phoneNumber[12]);
    }
    else{
        printf("hi");
        exit(1);
    }    int age = 40;

        double gpa = 3.6;
    char grade = 'A';
    char phrase[] = "Giraffe\" Academy"; //the backslash allows us to include the " in the middle in the string

    printf("%s", phrase);

    const int cannotChange = 5;
    cannotChange = 6; //will error

    return 0;

        printf("%d\n", 500);
    printf("%f\n", 500.2344);
    printf("%d", 5 / 4.0);
    printf("%f", ceil(36.1));


        int age;
    char name[20];
    printf("Enter your age: \n");
    scanf("%d", &age);
    fflush (stdin);//clears input
    printf("You are %d years old\n", age);
    printf("what is your full name");
    fgets(name, 20, stdin);
    name[strcspn(name, "\n")] = 0;// removes newline that comes from fgets
    printf("Your name is %s and you are %d years old", name, age);




        double num1;
    double num2;
    printf("Enter first number: ");//if scanning for input need to use lf, not f
    scanf("%lf", &num1);
    printf("Enter second number: ");
    scanf("%lf", &num2);

    printf("Answer %f", num1+num2);






        char name1[20];
    char name2[20];
    printf("Enter two names");
    scanf("\n%s%s", name1, name2);
    printf("Your name is %s %s", name1, name2);






        double num1;
    double num2;
    char op;

    printf("Enter your first number: ");
    scanf("%lf", &num1);
    printf("Enter your second number: ");
    scanf("%lf", &num2);

    printf("Enter the operation, +,-,*,/: ");
    scanf(" %c", &op);//ADD SPACE BEFORE %c or else will not work

    printf("%f", calculator(num1, num2, op));





    struct Student student1;
    student1.age = 22;
    student1.gpa = 3.2;
    strcpy(student1.name, "Jim");
    strcpy(student1.major, "Business");

    struct Student student2;
    student2.age = 20;
    student2.gpa = 3.6;
    strcpy(student2.name, "BigJim");
    strcpy(student2.major, "BigBusiness");

    printf("%f", student2.gpa);






        int index = 1;
    int index2 = 6;
    while(index <= 5){
        printf("%d\n", index);
        index++;
    }

    do{
        printf("%d\n", index2);
        index2++;
    }while(index2 <= 5);






        int luckyNumbers[] = {4,8,15,16,23,42};
    int arraySize = sizeof(luckyNumbers)/sizeof(luckyNumbers[0]); //sizeof gives how many bytes the variable takes

    for(int i = 0; i < arraySize; i++){
        printf("%d\n", luckyNumbers[i]);
    }





        int nums[3][2] = {
            {1,2},{3,4},{5,6}
                    };

    int i,j;
    for(i=0; i<3; i++){
        for(j=0; j<2; j++){
            printf("%d", nums[i][j]);
        }
        printf("\n");
    }



        int age = 30;
    double gpa = 3.4;
    char grade = 'A';

    printf("ageL: %p\ngpa: %p\ngrade: %p", &age, &gpa, &grade); //gives memory address, just another data type




        int age = 30;
    int *pAge = &age;
    double gpa = 3.4;
    int * pGpa = &gpa;
    char grade = 'A';
    int * pGrade = &grade;


    printf("age's memory address: %p\n", &age);
    printf("%d", *pAge); //dereferencing pointer, returns age
}
*/
