#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define max_item 100


void main_manu();
void print_rum();
void print_Vodka();
void buy();
void print_bill();
void add_vodka_item();
void add_rum_item();
void update_rum_item(int a);
void update_vodka_item(int a);
char select_type();
void delete_Rum_item(int a);
void delete_vodka_item(int a);
void back_to_main();
void quit();

// Structure for Vodka
struct Vodka {
    int index;
    char name[50];
    float price;
};

// Structure for Rum
struct Rum {
    int index;
    char name[50];
    float price;
};

//structure for bill items
struct Bill_items {
    int index;
    char name[50];
    int quantity;
    float price;
};


// Default Vodka items
struct Vodka vodka[max_item]= {
        {1, "Absolut_Blue    ", 3000},
        {2, "Absolut_Manderin", 3100},
        {3, "Absolut_Peach   ", 3200},
        {4, "Absolut_Rudy_Red", 3300}
    };

// Default Rum items
struct Rum rum[max_item]= {
        {1, "Bacardi_Limon  ", 4000},
        {2, "Bacardi_8      ", 4100},
        {3, "Bacardi_Superor", 4200},
        {4, "blak_bacadi    ", 4300}
    };


struct Bill_items bill_item[max_item];
int bill_index=0;
char state,type;
char product_state;
int type_state=0;
int quantiy=0;
int newindex=0;
int exitfunc =0 ;

int choice;
int Vodka_count=3;
int Rum_count=3;
int i=0;

int main(){

    main_manu();

return 0;
}

//function for print vodka list
void print_Vodka(){
    printf("\t\t\t\tVODKA\n");
for (int i=0;i<=Vodka_count;i++){
    printf("\t\t\t\t  |  %d  %-40s: %10.2f  |\n",vodka[i].index,vodka[i].name,vodka[i].price);
}
}
//function for print rum list
void print_rum(){
    printf("\t\t\t\tRUM\n");
for (int i=0;i<=Rum_count;i++){
    printf("\t\t\t\t  |  %d  %-40s: %10.2f  |\n",rum[i].index,rum[i].name,rum[i].price);
}
}





void main_manu(){
    printf("\n\n\t\t\t\t_WINE STORE_\n\n");
    print_Vodka();
    print_rum();
    printf("\n\n");
    printf("\t\t| [1] BUY ITEM\n");
    printf("\t\t| [2] ADD ITEM\n");
    printf("\t\t| [3] REMOVE ITEM\n");
    printf("\t\t| [4] UPDATE ITEM\n");
    printf("\t\t| [5] Exit");
    printf("\n\tSelect your choice :");
    scanf(" %d",&choice);
    getchar();
    switch(choice){
        int index;
        char type;
        case 1 :
            buy();
            print_bill();
            back_to_main();
            break;
        case 2 :
            system("CLS");
            type=select_type();
            if(type=='r'){
                add_rum_item();
            }
            else if(type=='v'){
                add_vodka_item();
            }
            system("CLS");
            main();
           // print_Vodka();
            //print_rum();
            break;
        case 3 :
            system("CLS");
            print_Vodka();
            print_rum();
            type=select_type();
           if(type=='r'){
                printf("select type number :");
                scanf(" %d",&index);
                delete_Rum_item(index);
           }
           else if(type=='v'){
                    printf("select type number :");
                    scanf(" %d",&index);
                    delete_vodka_item(index);
            }
            else{
                system("CLS");
                main();
             }
            system("CLS");
            main();
            //print_Vodka();
            //print_rum();
            break;
        case 4 :
            system("CLS");
            print_Vodka();
            print_rum();
            char temp1=select_type();
            if(temp1=='r'){
                    system("CLS");
                    print_rum();
                    printf("select type number :");
                    scanf(" %d",&index);
                    update_rum_item(index);
                    print_rum();
            }
            else if(temp1=='v'){
                    system("CLS");
                    print_Vodka();
                    printf("select type number :");
                    scanf(" %d",&index);
                    update_vodka_item(index);
                    //print_Vodka();
            }
            system("CLS");
            main();
            break;
        case 5:
           quit();
           break;
        default :
           system("CLS");
           main();
    }

}

//function for buy items and insert to bought items to bill_item array
void buy() {
    system("CLS");
    do{
            //select types

    product_state=select_type();

    switch(product_state){
        case 'v':
            print_Vodka();
            printf("Enter the Vodka Type Number :");
            scanf("%d",&type_state);
            if(type_state-1<=Vodka_count){
                printf("Enter the Quantity : ");
                scanf("%d",&quantiy);
              for (int i = 0; i <= Vodka_count; i++) {
                    if (type_state == i+1){
                     bill_item[bill_index].index=++newindex;
                     strcpy(bill_item[bill_index].name,vodka[i].name);
                     bill_item[bill_index].quantity = quantiy;
                     bill_item[bill_index].price = vodka[i].price;
                     bill_index++;
                    }
             }
            }
            else{
                printf("Invalid type\n");
            }
            break;
        case 'r':
            print_rum();
            printf("Enter the Rum Type Number :");
            scanf("%d",&type_state);
            if(type_state-1<=Rum_count){
                printf("Enter the Quantity : ");
                scanf("%d",&quantiy);
            for (int i = 0; i <= Rum_count; i++) {
                    if (type_state == i+1){
                     bill_item[bill_index].index=++newindex;
                     strcpy(bill_item[bill_index].name,rum[i].name);
                     bill_item[bill_index].quantity = quantiy;
                     bill_item[bill_index].price = rum[i].price;
                     bill_index++;
                     break;
                    }
            }
            }
            else{
                  printf("Invalid type\n");
            } break;
        default:
            printf("Invalid choice.\n");
            }



        printf("Do you finish buy goods? y/n : ");
        scanf(" %c",&state);
            if (state == 'y'){
                exitfunc = 1;
            }else{
                exitfunc = 0;
            }


    }while(exitfunc != 1);

}


//function for print bill
void print_bill(){
    if(bill_item[i].index!='\0' && bill_item[i].name!='\0' && bill_item[i].quantity!='\0' && bill_item[i].price!='\0'){
    FILE *file=fopen("bill.txt","w");
    FILE *file1=fopen("summarry.txt","w");
    if(file==NULL){
        printf("Error opening file.\n");
        return;
    }
    if(file1==NULL){
        printf("Error opening file.\n");
        return;
    }
   system("CLS");
  printf("\n\n\t\t\t__________________________________ Bill __________________________________\n\n");
  fprintf(file,"\n\n\t\t\t__________________________________ Bill __________________________________\n\n");
  fprintf(file1,"\n\n\t\t\t____________ Summery daily selling items by each customers __________\n\n");
    float total=0;
    float totalsummery=0;
    printf("\t\t\tNAME\t\t\t\tQuantity\t\t\tPrice\n\n");
    fprintf(file,"\t\t\tNAME\t\t\t\tQuantity\t\t\tPrice\n\n");
    fprintf(file1,"\t\t\tNAME\t\t\t\tQuantity\t\t\tPrice\n\n");

 for (i; i < bill_index; i++) {

        printf("\t\t\t%d..%s\t\t%d * %.2f\t\t\t%.2f\n", bill_item[i].index, bill_item[i].name, bill_item[i].quantity, bill_item[i].price,bill_item[i].quantity* bill_item[i].price);
        fprintf(file,"\t\t\t%d..%s\t\t%d * %.2f\t\t\t%.2f\n", bill_item[i].index, bill_item[i].name, bill_item[i].quantity, bill_item[i].price,bill_item[i].quantity* bill_item[i].price);

        total = total+(bill_item[i].quantity* bill_item[i].price);
    }
 for(int x=0;x<bill_index;x++){
        fprintf(file1,"\t\t\t%d..%s\t\t%d * %.2f\t\t\t%.2f\n", bill_item[x].index, bill_item[x].name, bill_item[x].quantity, bill_item[x].price,bill_item[x].quantity* bill_item[x].price);
         totalsummery= totalsummery+(bill_item[x].quantity* bill_item[x].price);
    }


    printf("\n\t\t\tTotal\t\t\t\t\t\t\t:\t%.2f",total);
    fprintf(file,"\n\t\t\tTotal\t\t\t\t\t\t\t:\t%.2f",total);
    fprintf(file1,"\n\t\t\tTotal\t\t\t\t\t\t\t:\t%.2f",totalsummery);
    printf("\n\t\t\t--------------------------------------------------------------------------");
    fprintf(file,"\n\t\t\t--------------------------------------------------------------------------");
    fprintf(file1,"\n\t\t\t--------------------------------------------------------------------------");

      printf("\n\t\t\t_THANK YOU COME AGAIN_");
      fprintf(file,"\n\t\t\t_THANK YOU COME AGAIN_");

    fclose(file);
    fclose(file1);

    }
else{
    back_to_main();
}
}

//function for add new vodka item
 void add_vodka_item(){
     vodka[Vodka_count+1].index=Vodka_count +2;
     printf("Enter Vodka Name :");
     scanf(" %s",&vodka[Vodka_count+1].name);//----------------------------------------
     printf("Enter Vodka price :");
     scanf("%f",&vodka[Vodka_count+1].price);
     Vodka_count++;
 }

 //function for add new rum item
 void add_rum_item(){
     rum[Rum_count+1].index=Rum_count +2;
     printf("Enter Rum Name :");
     scanf(" %s",&rum[Rum_count+1].name);//----------------------------------------
     printf("Enter Vodka price :");
     scanf("%f",&rum[Rum_count+1].price);
     Rum_count++;
 }

//function for update new vodka item
 void update_vodka_item(int a){
     printf("Enter Vodka Name :");
     scanf(" %s",vodka[a-1].name);//----------------------------------------
     printf("Enter Vodka price :");
     scanf("%f",&vodka[a-1].price);
     print_Vodka();
 }

//function for update new rum item
 void update_rum_item(int a){
     printf("Enter Rum Name :");
     scanf(" %s",&rum[a-1].name);//----------------------------------------
     printf("Enter Rum price :");
     scanf("%f",&rum[a-1].price);
     print_rum();
 }

//function for delete vodka item
void delete_vodka_item(int a){
    if(Vodka_count== a-1){
        Vodka_count--;
    }
    else{
        for(int i= a-1;i<= Vodka_count;i++){
       strcpy(vodka[i].name,vodka[i+1].name);
        vodka[i].price=vodka[i+1].price;
        Vodka_count--;
    }
    }
}
//function for delete rum item
void delete_Rum_item(int a){
    if(Rum_count== a-1){
        Rum_count--;
    }
    else{
        for(int i= a-1;i<= Rum_count;i++){
        strcpy(rum[i].name,rum[i+1].name);
        rum[i].price=rum[i+1].price;
    }
    Rum_count--;
    }
}

//function for select types(vodka or rum)
 char select_type(){
     printf("\n \n\t\t\t-------SELECT TYPE OF GOODS-------\n");
     printf("\t\t\t\t[ VODKA : v");
     printf("  RUM : r ]\n");
     printf("\t\t\t**Enter the Type : ");
     scanf(" %c",&product_state);
     return product_state;
 }

 //function for go to main
void back_to_main(){
    int back;
    printf("\n\n\n\t_Do you want to go back___ (press 1)  ");
    scanf("%d",&back);
    if(back==1){
        system("CLS");
        main();
    }
}
void quit(){
   exit(0);
}

