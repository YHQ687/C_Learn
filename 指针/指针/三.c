#include<stdio.h>

//int main()
//{
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	printf("arr[0] = %p\n", &arr[0]);//arr[0] = 00000086174FFC08
//	printf("arr = %p\n", arr);//arr = 00000086174FFC08
//	printf("arr = %p\n", &arr);//arr = 00000086174FFC08
//	printf("arr = %d\n", *arr);//arr = 0
//	return 0;
//}


//int main()
//{
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	printf("arr[0] = %p\n", &arr[0]);        //arr[0]     = 00000098834FF6C8
//	printf("arr[0] + 1 = %p\n", &arr[0] + 1);//arr[0] + 1 = 00000098834FF6CC
//
//	printf("arr = %p\n", arr);         //arr    = 00000098834FF6C8
//	printf("arr + 1 = %p\n", arr + 1);//arr + 1 = 00000098834FF6CC
//
//	printf("arr = %p\n", &arr);         //arr    = 00000098834FF6C8
//	printf("arr + 1 = %p\n", &arr + 1);//arr + 1 = 00000098834FF6F0
//
//	printf("arr = %d\n", *arr);         //arr     = 0
//	printf("arr + 1 = %d\n", *arr + 1);// arr + 1 = 1
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 0 };
//	int* p = arr;
//	//赋值：
//	for (int i = 0;i < 10;i++)
//	{
//		*p = i + 1;
//		p++;
//	}
//	p = arr;
//	//打印值
//	for (int i = 0;i < 10;i++)
//	{
//		printf("%d\n", *(p + i));
//	}
//	return 0;
//}
//int main()
//{
//	int arr[10] = { 0 };
//	int* p = arr;
//	//赋值：
//	for (int i = 0;i < 10;i++)
//	{
//		*p = i + 1;
//		p++;
//	}
//	p = arr;
//	//打印值
//	for (int i = 0;i < 10;i++)
//	{
//		printf("%d  ", *(p + i));
//		printf("%d  ", *(arr + i));
//		printf("%d\n", arr[i]);
//	}
//	//arr[i] == *(arr + i) == *(p + i)
//	//i[arr]    *(i + arr) 依然成立
//	return 0;
//}

//void test(int arr[10])//实际上是int* arr
//{
//	//不能使用参数部分的数组，来计算数组元素的个数
//	int s2 = sizeof(arr) / sizeof(arr[0]);
//	printf("s2 = %d\n", s2);
//}
//
//int main()
//{
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	int s1 = sizeof(arr) / sizeof(arr[0]);
//	printf("s1 = %d \n", s1);
//	test(arr);//arr就是首元素地址ARR[0]
//	return 0;
//}
///*
//s1 = 10
//s2 = 2
//*/
//void test(int arr[10],int sz)//实际上是int* arr
//{
//	for (int i = 0;i < sz;i++)
//	{
//		printf("%d ", *(arr + i));
//		printf("%d \n", arr[i]);
//	}
//}
//
//int main()
//{
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	int s1 = sizeof(arr) / sizeof(arr[0]);
//	printf("s1 = %d \n", s1);
//	test(arr, s1); //arr就是首元素地址ARR[0]
//	return 0;
//}

//void sortme_arr(int arr[], int sz)
//{
//	for (int i = 0; i < sz - 1; i++)
//	{
//		for (int j = 0; j < sz - i - 1; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				int temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//		}
//	}
//}
//也可：
//void sort_arr(int *arr, int sz)
//{
//	for (int i = 0; i < sz - 1; i++)
//	{
//		for (int j = 0; j < sz - i - 1; j++)
//		{
//			if (*(arr+j) > *(arr + j + 1))
//			{
//				int flag = 0;
//				int temp = *(arr + j);
//				*(arr + j) = *(arr + j + 1);
//				*(arr + j + 1) = temp;
//			}
//		}
//	}
//}
//
//int main()
//{
//	int arr[10] = { 0,5,6,4,3,2,1,8,9,7 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	sort_arr(arr, sz);
//	for (int i = 0;i < sz;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}

//int main()
//{
//	int n = 10;
//	int* p = &n;//一级指针
//	int** pp = &p;//pp是指针变量（二级指针变量）
//	printf("%d\n", **pp);
//	**pp = 100;
//	printf("%d\n", **pp);
//	return 0;
//}

//int main()
//{
//	int arr1[] = { 1,2,3,4,5 };
//	int arr2[] = { 2,3,4,5,6 };
//	int arr3[] = { 3,4,5,6,7 };
//	int* arr[3] = { arr1,arr2,arr3 };
//	for (int i = 0;i < 3;i++)
//	{
//		for (int j = 0;j < 5;j++)
//		{
//			printf("%d ", arr[i][j]);
//		}
//		printf("\n");
//	}
//	return 0;
//}