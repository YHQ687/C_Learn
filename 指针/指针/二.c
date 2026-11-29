#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<assert.h>


//int main()
//{
//	const int a = 10;//不能修改
//	//a = 50;
//	printf("%d\n", a);
//	//int arr[n];
//	int* p = &a;
//	*p = 100;
//	printf("%d\n", a);
//	return 0;
//}

//int main()
//{
//	const int a = 10;//不能修改
//	const int* p = &a;
//	//*p = 100;
//	int m = 100;
//	p = &m;
//	printf("%d\n", a);
//	printf("%d\n", *p);
//	return 0;
//}

//int main()
//{
//	const int a = 10;//不能修改
//	int* const p = &a;
//	*p = 100;
//	int m = 100;
//	//p = &m;
//	printf("%d\n", a);
//	printf("%d\n", *p);
//	return 0;
//}

//int main()
//{
//	const int a = 10;//不能修改
//	const int* const p = &a;
//	//*p = 100;
//	int m = 100;
//	//p = &m;
//	printf("%d\n", a);
//	printf("%d\n", *p);
//	return 0;
//}

//int main()
//{
//	int* p;//=野指针，未初始化。
//	*p = 10;
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	int* p = &arr[0];
//	for (int i = 0;i <= 11;i++)
//	{
//		//当指针指向的范围超过数组arr的范围时，p就是野指针。
//		*(p++) = i;
//	}
//	return 0;
//}

//int* test()
//{
//	int n = 100;
//	return &n;
//}
//int main()
//{
//	int* p = test();
//	printf("hehe\n");
//	printf("%d\n", *p);//野指针，函数已经结束，访问无效
//	return 0;
//}

//int main()
//{
//	int a = 10;
//	int* p_1 = &a;
//	int* p_2 = NULL;
//	return 0;
//}
//
//int main()
//{
//	int a = 10;
//	int* p = &a;
//	int* d = NULL;
//	assert(d != NULL);
//	return 0;
//}

////strlen的模拟实现
//size_t m_strlen(const char* p)
//{
//	size_t count = 0;
//	assert(p != NULL);
//	while (*p != '\0')
//	{
//		count++;
//		p++;
//	}
//	return count;
//}
//int main()
//{
//	char arr[] = "asdfgh";
//	size_t len = m_strlen(arr);
//	printf("%d\n", len);
//	return 0;
//}

////写一个函数，交换两个整型变量的值
//void Swap(int* x, int* y)
//{
//	int c = *x;
//	*x = *y;
//	*y = c;
//}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	printf("a = %d,n = %d\n", a, b);
//	Swap(&a, &b);
//	//Swap(a, b)//传值调用
//	printf("a = %d,b = %d\n", a, b);
//	return 0;
//}