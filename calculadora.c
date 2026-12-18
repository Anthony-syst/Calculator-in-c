#include <stdio.h>
#include <stdlib.h>

int main(){

        //variables

        char entry[120];
        char *test;
        char operation;
        double num2;
        double num;

        //

            // Input validation loop for the first number to ensure valid input.

            while(1){

            //

                //insert and analyze the number for to know if he is valid

                    //fristh number
                        printf("say the fristh number: \n");
                        fgets(entry, sizeof entry, stdin);
            
                        num = strtod(entry, &test);

                        if(*test != '\n'){
                            printf("invalid typing\n");
                        } else {
                            break;
                        }
                    }
                    //

            // Input validation loop for the second number to ensure valid input.
            
                    
            while(1){

            //

                    //second number
                    printf("say the second number: \n");
                    fgets(entry, sizeof entry, stdin);
            
                    num2 = strtod(entry, &test);

                    if(*test != '\n'){
                        printf("Invalid typing\n");
                    } else {
                        break;
                    }
                }
                    //
                //

                //make the operations

                    //repetition loop to ensure that select the correct operation

                    while(1){

                    //

                printf("choose the desired operation ( -  +  /  x ) \n");
                scanf(" %c", &operation);

                if(operation != '-' && operation != 'x' && operation != '+' && operation != '/' ){
                    printf("This is not valid\n");
                } else {
                    break;
                }

                    }

                //perform the calculation and display the result
                
                printf("The result of the calculation is %f %c %f = ", num,operation,num2);

                switch (operation){
                    case '+':
                    num = num + num2;
                    break;
                    case '-':
                    num = num - num2;
                    break;
                    case '/':
                    num=num/num2;
                    break;
                    case 'x':
                    num=num*num2;
                    break;
                }
                
                printf("%f\n",num);
                

                //
            //
        
    return 0;
}