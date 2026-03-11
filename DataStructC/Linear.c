#include<stdio.h>

// 定义线性表
typedef struct Linear {
	int* a;
	int num;
	int P;
}Linear;


//创建线性表并返回指针
Linear* createLinear(int num_) {
	Linear* tempPtr = (Linear*)malloc(sizeof(Linear));
	tempPtr->a = (int*)malloc(sizeof(int) * num_);
	tempPtr->P = 0;
	tempPtr->num = num_;
	return tempPtr;
}

//在表后添加数据
void appendLinear(int num_,Linear* ptr) {
	if (ptr->P >= ptr->num) {
		prntf("Full");
		return;
	}
	ptr->a[ptr->P] = num_;
	(ptr->P)++;
}

//