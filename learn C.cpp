////////#include <stdio.h>
////////int main() 
////////{
////////	int a =2 , b = 3;
////////	int c = a;
////////	a = b;
////////	b = c;
////////	printf("a = %d\t b = %d \n",a, b);
////////	return 0;
////////}	
////////// - TzHTc - rdcQX - quhk7 - GSUOm - 56D7K
//////#include <stdio.h>
//////int main()
//////{
//////	int a;
//////	scanf("%d", &a);
//////	if(a<=100)
//////	{ 
//////		switch (a)
//////		{
//////		case 96:
//////				printf("the error is about memmory,please check the memory error %d\n",a);
//////				break;
//////		default:
//////			printf("the error is a bug,please call the developer to check the code error %d\n", a);
//////			break;
//////		}
//////	}
//////	else
//////	{
//////		printf("the error was new bug %d\n", a);
//////	}
//////	
//////	return 0;
//////}
////#include<stdio.h>
////int add010(int a, int b);
////int main()
////{
////	int a, b;
////	//int sum = 0;
//// //   for (int i = 1; i < 11; i++)
//// //   {
//// //       sum = sum + i;
////	//	printf("%d\n", sum);
//// //   }
//// /*   double allnum = 0;
////    int num1 = 0;
////    int num[10];
////    int g = 0;
////	int once = 0;
////    for (int i = 0; i < 10; i++)
////    {
////        scanf("%d", &num1);
////        allnum =allnum + num1;
////        num[i] = num1;
////    }
////    while (once < 10)
////    {
////        if ((allnum / 10) > num[g])
////        {
////            g++;
////        }
////		once++;
////    }
////    printf("%d", g);*/
////	int o = add010(add010(5, 3), add010(2, 4));
////	/*scanf("%d %d", &a, &b);*/
////	printf("%d", o);
////    return 0;
////}
////
////int add010(int a, int b)
////{
////    return (a + b);
////}
//#include <stdio.h>
//#include <string.h>
//
//char* mystrcpy(char* dest, char* src);
//
//int main()
//{
//#include <stdio.h>
//
//		int a = 100;
//		int* p = &a;
//
//		printf("a的值：%d\n", a);
//		printf("a的地址&a：%p\n", &a);
//		printf("指针p存的值(就是a的地址)：%p\n", p);
//		printf("*p，p指向内存的值：%d\n", *p);
//
//		*p = 666;
//		printf("修改*p之后 a = %d\n", a); //a变成666
//		return 0;
//	}
//	char dest[20] = { "gay" };
//
//	char src[20] = { "imgay"};
//	mystrcpy(dest, src);
//	strcpy(dest,src);
//	puts(dest);
//	puts(src);
//	return 0;
//}
//char* mystrcpy(char* dest, char* src)
//{
//	return ( src );
//}
//#include <stdio.h>
//#include <string.h>
//struct test1
//{
//	char name[100];
//	int num;
//	int age;
//	int gra;
//	double mey;
//};
//int main()
//{
//	struct test1 tom666;
//	strcpy(tom666.name, "tom666");
//	tom666.num=666;
//		printf("%s : %d\n", tom666.name,tom666.num);
//	struct test1 t1 = { "zhangsan", 100, 18, 90, 10000.0 };
//	struct test1 t2 = { "lisi", 101, 19, 80, 20000.0 };
//	struct test1 t3 = { "wangwu", 102, 20, 70, 30000.0 };
//	struct test1 t4 = { "zhaoliu", 103, 21, 60, 40000.0 };
//	struct test1 t5 = { "qianqi", 104, 22, 50, 50000.0 };
//	struct test1* p[5] = { &t1,&t2,&t3,&t4,&t5 };
//	for (int i = 0; i < sizeof(p) / sizeof(p[0]); i++)
//	{
//		printf("name:%s\nnum:%d\nage:%d\ngra:%d\nmey:%.2lf\n\n", p[i]->name, p[i]->num, p[i]->age, p[i]->gra, p[i]->mey);
//	}
//	return 0;
//} 
//#include <stdio.h>
//int a = 1;
//int b = 1;
//int main()
//
//{
//	printf("please input a and b\n");
//	scanf("%d %d", &a, &b);
//#if a+b == 2
//	printf("1+11111\n");
//#endif
//	printf("1+1\n");
//
//    return 0;
//}
#include <stdio.h>
int x; //输入
int b(int a); //原码
int c(int a); //判断是否溢出
int d(int a); //反码
int h(int a); //补码
int e = 0; //符号位
int f(int a); //取反
char g[8]; //显示形式
int k = 8; //位数
int i(int a); //偏移码
#include "myfun.h"


int main()
{
	printf("please input 机器数 = ");
	scanf("%d", &x);
	printf("you input 机器数 = %d\n", x);
	while (c(x)>0)
	{
		switch (c(x))
		{
		case 1:
			printf("the 机器数 is too big\n");
			printf("please input 机器数 = ");
			scanf("%d", &x);
			break;
		case 2:
			printf("the 机器数 is too small\n");
			printf("please input 机器数 = ");
			scanf("%d", &x);
			break;
		default:
			break;
		}
	}
	printf("the 机器数 is ok\n");
	b(x);
	printf("the 原码 is = %dx%d%d%d%d%d%d%d\n", g[0], g[1], g[2], g[3], g[4], g[5], g[6], g[7]);
	d(x);
	printf("the 反码 is = %dx%d%d%d%d%d%d%d\n", g[0], g[1], g[2], g[3], g[4], g[5], g[6], g[7]);
	printf("机器码为正则补码为原码，机器码为负则反码加一为补码\n");
	h(x);
	printf("the 补码 is = %dx%d%d%d%d%d%d%d\n", g[0], g[1], g[2], g[3], g[4], g[5], g[6], g[7]);
	i(x);
	printf("the 偏移码 is = %dx%d%d%d%d%d%d%d\n", g[0], g[1], g[2], g[3], g[4], g[5], g[6], g[7]);
	return 0;
};