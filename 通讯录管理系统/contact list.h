#pragma once
#include <iostream>
using namespace std;
#include <string>
#define Max 1000


struct Person
{
	string name;
	int gender;
	int age;
	string tele;
	string address;
};

struct Contact_list
{
	Person arr[Max];
	int m;
};
void menu();
void add(Contact_list* abs);
void revealperson(Contact_list* abs);
int check(Contact_list* abs,string name);
void Delete(Contact_list* abs);
void Find(Contact_list* abs);
void Modify(Contact_list* abs);
void clean(Contact_list* abs);