#include<stdio.h>
#include<string.h>
void html_parser(char str1[]){
    int i=0,l=0;
    char str2[strlen(str1)];
    while(str1[i]!='\0'){
        if(str1[i]=='>'){
            i++;
            while(str1[i]!='<' && str1[i]!='\0'){
                str2[l]=str1[i];
                i++;l++;
            }
            str2[l]='\0';
        }
        i++;
    }
    strcpy(str1,str2);
}
void parser(char* str){
    int i=0,ch,index=0;
    for(i=0;i<strlen(str);i++){
        if(str[i]=='<'){
            ch=0;
            continue;
        }
        else if(str[i]=='>'){
            ch=1;
            continue;
        }
        if(ch==1){
            str[index]=str[i];
            index++;
        }
    }
    i=0;
    while(str[0]==' '){
        for(i=0;i<strlen(str);i++){
            str[i]=str[i+1];
        }
    }
    while(str[strlen(str)-1]==' '){
        str[strlen(str)-1]='\0';
    }
}
int main()
{
    char str[]="<h1>   oppp t  </h1>";
    //output:this is heading
    parser(str);
    printf("the parsed string is ~~%s~~\n",str);
    char str2[]="star";
    printf("the size of str2 is %d\n",strlen(str2));
    return 0;
}