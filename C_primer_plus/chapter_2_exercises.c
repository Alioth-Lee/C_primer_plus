/*练习1
#include <stdio.h>

int main() {
	printf("李硕\n");

	printf("李\n硕\n");

	printf("李");
	printf("硕");


	return 0;

}
*/


/*练习2
# include<stdio.h>

int main() {

	printf("My name is Alioth and I live in anhui province.");

	return 0;
}
*/



/*练习3
#include<stdio.h>
int main(void) {
	int age, days;
	age = 18;
	days = age * 365;
	printf("My age is %d and I have gone through %d days.", age, days);

	return 0;
	getchar();   //看视频学的

}
*/



/*练习4
* 定义新函数时使用void
* 不返回任何值
* 主要用途：
* 执行特定操作任务，如打印信息，修改全局变量，初始化资源等
* 像一个“只管干活，不交付结果”的员工，对于该程序的目的，是更优解
#include<stdio.h>
void jolly(void);
void deny(void);


int main(void) {

	jolly();
	jolly();
	jolly();
	deny();

	return 0;

}

void jolly(void) 
{
	printf("For he is a jolly good fellow!\n");
	
}

void deny(void) 
{

	printf("Which nobody can deny!\n");
	
}
*/


/*练习4改进版，在定义新函数时使用int，新函数内必须返回一个整形值
* 可能更占用资源（推测，具体区别以后改正）

#include<stdio.h>
int jolly(void);
int deny(void);


int main(void) {

	jolly();
	jolly();
	jolly();
	deny();

	return 0;

}

int jolly(void)
{
	printf("For he is a jolly good fellow!\n");
	return 0;

}

int deny(void)
{

	printf("Which nobody can deny!\n");
	return 0;

}
*/


/*练习5
*这里定义新函数的方法还可以更简便
* 直接void br(void){
*         printf("balabala");   还是尽量不要这样写，可能引发错误，例如练习8
*       }
* 类似于int num=6;


#include<stdio.h>
void br(void);
void ic(void);

int main(void)
{
	br();
	printf(",");
	ic();
	printf("\n");

	ic();
	printf(",\n");

	br();
	printf("\n");

}

void br(void) {
	
	printf("Brazil,Russia");

}

void ic(void)
{

	printf("India,China");
}
*/


/*练习6
#include<stdio.h>

int main(void)
{
	int toes = 10;
	printf("Toes,toes_squared and toes_cubed are equal to %d %d %d", toes, toes * toes, toes * toes * toes);

}
*/




/*练习7
#include<stdio.h>
void smile(void)
{
	printf("Smile!");

}

int main(void) {

	smile();
	smile();
	smile();
	printf("\n");

	smile();
	smile();
	printf("\n");

	smile();

	return 0;
}
*/




/*练习8
#include<stdio.h>
void one_three(void);
void two(void);


void one_three(void){
	printf("one\n");
	two();
	printf("three\n");
}

void two(void){
	printf("two\n");
	
}
int main(void) {

	printf("starting now:\n");
	one_three();
	printf("done!");
	return 0;

}
*/



#include<stdio.h>


void one_three(void) {
	printf("one\n");
	two();
	printf("three\n");
}

void two(void) {
	printf("two\n");

}
int main(void) {

	printf("starting now:\n");
	one_three();
	printf("done!");
	return 0;

}
//为啥这段代码运行会报错呢？