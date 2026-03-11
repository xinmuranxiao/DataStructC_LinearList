#pragma once
#include<stdio.h>
#include<stdlib.h>

//创建线性表
typedef struct {
	int* a;
	int num;
	int P;
}Linear;

Linear* createLinear(int num_);//创建线性表并返回指针

int appendLinear(int num_, Linear* ptr);//在表后添加数据

void showLinear(Linear* ptr);//查看线性表数据

int insertLinear(int num_, int pos_, Linear* ptr);//插入数据

int selectLinear(int num_,Linear* ptr);//查找数据

int changeLinear(int num_, int pos_, Linear* ptr);//修改数据

void deleteLinear(int pos_, Linear* ptr);//删除数据

void freeLinear(Linear* ptr);// 释放内存