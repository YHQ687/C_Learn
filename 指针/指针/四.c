
#include<stdio.h>

//int main()
//{
//	char ch = "abcdef";
//	char* pc = &ch;
//	return 0;
//}

//int main()
//{
//	const char* ps = "abcdef";//"abcdef"是常量字符串，赋值十八首字符a的地址赋值给ps;;是常量字符串，不能被修改。（更改就报错/异常退出）
//	//char arr[] = "abcdef";
//	printf("%c\n", *ps);
//	printf("%s\n", ps);
//	return 0;
//}


//int main() {
//	char str1[] = "hello bit.";
//	char str2[] = "hello bit.";
//
//	const char str3 = "hello bit."; 
//	const char str4 = "hello bit."; //其实str3,4指向同一个地址。
//	if (str1 == str2) //其实比较的是两个数组名的首地址。
//		printf("str1 and str2 are same\n");
//	else printf("str1 and str2 are not same\n");
//	if (str3 == str4) 
//		printf("str3 and str4 are same\n");
//	else 
//		printf("str3 and str4 are not same\n");
//	return 0;
//}

//int main()
//{
//	const char* ps[3] = { "zhangsan","lisi","wangwu" };
//	for (int i = 0; i < 3; i++)
//		printf("%s\n", ps[i]);
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	int(* p)[10] = &arr;//p就是数组指针变量
//
//	char arr1[5] = { 'a','b' };
//	char(*pr)[5] = &arr1;
//	return 0;
//}

//void print(int arr[3][5], int y, int x)
//{
//	for (int i = 0;i < y;i++)
//	{
//		for (int j = 0;j < x;j++)
//		{
//			printf("%d ", arr[i][j]);
//		}
//		printf("\n");
//	}
//}
//
//void print_1(int (*arr)[5], int y, int x)
//{
//	for (int i = 0;i < y;i++)
//	{
//		for (int j = 0;j < x;j++)
//		{
//			printf("%d ", arr[i][j]);
//		}//arr[i][j] 本质上就是{ *(*(arr + i) + j) }
//		printf("\n");
//	}
//}
//
//int main()
//{
//	int arr[3][5] = { { 1,2,3,4,5 },{ 2,3,4,5,6 },{ 3,4,5,6,7 } };
//	print(arr,3,5);
//	print_1(arr,3,5);
//	return 0;
//}
//void test()
//{
//	printf("hehe\n");
//}
//int main()
//{
//	printf("%p\n",  test);//00007FF7CA2D11EA
//	printf("%p\n", &test);//00007FF7CA2D11EA
//	void (*pf)() = test;
//	return 0;
//}

//int Add(int x, int y)
//{
//	return x + y;
//}
//int main()
//{
//	int (*pf2)(int, int) = Add;
//	int r = (*pf2)(3, 5);
//	int d = pf2(3, 5);
//	printf("%d\n", r);
//	printf("%d\n", d);
//	return 0;
// }

//typedef int* pint_t; 
//int main()
//{
//	int * p1, p2;
//	//p1是指针，p2是整形
//	int * p3 = NULL, * p4 = NULL;
//	//p3，p4都是指针变量
//	pint_t P5 = NULL, P6 = NULL;
//	//都是指针变量
//	return 0;
//}

//#define PINT_T int*
//int main()
//{
//	PINT_T p1 = NULL, p2 = NULL;
//	//等价于：int* p1, p2;
//	//p1是指针，p2是整形。
//
//	return 0;
//}

//typedef int (*parr_t)[5];
//int main()
//{
//	int arr[5] = { 0 };
//	int (*pa)[5] = &arr;
//	//int(*)[5];
//	parr_t pr = &arr;
//	return 0;
//}
//
//typedef void(*pf_t)(int); 
//int main()
//{
//	void (*signal(int, void(*)(int))) (int);
//	pf_t signal(int, pf_t);
//	return 0;
//}