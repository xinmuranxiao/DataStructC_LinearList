#include"Linear.h"

//创建线性表并返回指针
Linear* createLinear(int num_) {
	Linear* tempPtr = (Linear*)malloc(sizeof(Linear));
	tempPtr->a = (int*)malloc(sizeof(int) * num_);
	tempPtr->P = 0;
	tempPtr->num = num_;
	return tempPtr;
}

//在表后添加数据
int appendLinear(int num_,Linear* ptr) {
	if (ptr->P >= ptr->num) {
		printf("Linear Full\n");
		return -1;
	}
	ptr->a[ptr->P] = num_;
	(ptr->P)++;
	return 1;
}

//查看线性表数据
void showLinear(Linear* ptr) {
	for (int i = 0; i < ptr->P; i++) {
		printf("%d ", ptr->a[i]);
	}
	printf("\n");
}

//表中插入数据
int insertLinear(int num_, int pos_, Linear* ptr) {
	if (ptr->P >= ptr->num) {
		printf("Linear Full\n");
		return -1;
	}
	if (pos_ <= ptr->P) {
		for (int i = ptr->P; i > pos_; i--) {
			ptr->a[i] = ptr->a[i - 1];
		}
		ptr->a[pos_] = num_;
	}
	else {
		ptr->a[ptr->P] = num_;
	}
	(ptr->P)++;
}

//查找数据
int selectLinear(int num_,Linear* ptr) {
	for (int i = 0; i < ptr->P; i++) {
		if (ptr->a[i] == num_) {
			return i + 1;
		}
	}
	return -1;
}

//修改数据
int changeLinear(int num_, int pos_, Linear* ptr) {
	ptr->a[pos_] = num_;
	if (ptr->a[pos_] = num_) {
		return 1;
	}
	else {
		return -1;
	}
}

//删除数据
void deleteLinear(int pos_,Linear* ptr) {
	for (int i =pos_; i <ptr->P; i++) {
		ptr->a[i] = ptr->a[i + 1];
	}
	(ptr->P)--;
	printf("deleted Pos:%d in Linear\n", pos_);
}

//释放内存
void freeLinear(Linear* ptr) {
	free(ptr->a);
	free(ptr);
	printf("P free\n");
}