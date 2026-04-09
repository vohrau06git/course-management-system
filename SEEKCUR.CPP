#include<stdio.h>
#include<conio.h>
int main(){
FILE*file=fopen("example3.txt","r");
if(file==NULL)
perror("Error opening file");
return 1;
}
fseek(file,10,SEEK_SET);
fseek(file,-3,SEEK_CUR);
char ch=fgetc(file);
if(ch!=EOF){
printf("Character after moving backward:%c\n",ch);
}
fclose(file);
return 0;
}
