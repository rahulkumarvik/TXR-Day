//2. Create an array of structures to store and display information of 5 books.

#include<stdio.h>
#include<string.h>
int main(){

struct books{
char name[20];
};

struct books book[4];

strcpy(book[0].name,"Harry Potter");
strcpy(book[1].name,"God of thinks");
strcpy(book[2].name,"Aadujeevitham");
strcpy(book[3].name,"Veena Poove");

for(int i=0;i<4;i++){
printf("%s\n",book[i].name);

}

return 0;
}
