#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
	srand(time(NULL));
	int a=rand()%100+1;
	int count=0;
	int b;
	printf("欢迎来到猜数游戏！\n请输入一个1-100之间的数字：\n");
	scanf("%d",&b);
	do{
		
		count++;
		if(b>a){
			printf("抱歉！你输入的数字太大了!请重新输入！\n");
			scanf("%d",&b);
		}
		else if(b<a){
			printf("抱歉！你输入的数字太小了！请重新输入！\n");
			scanf("%d",&b);
		}
		else{
			printf("太好啦！你猜对了！\n");
		}
	}while(b!=a);
	printf("太好啦，你猜对了！\n你总共猜了%d次",count);
	return 0;
}
