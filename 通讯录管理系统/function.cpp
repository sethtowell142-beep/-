#include "contact list.h"
void menu()
{
	cout << "1.add connector" << endl;
	cout << "2.display connector" << endl;
	cout << "3.delete connector" << endl;
	cout << "4.search connector" << endl;
	cout << "5.change connector" << endl;
	cout << "6.empty connector" << endl;
	cout << "0.exit" << endl;
}







void add(Contact_list* abs)
{
	if (abs->m == Max)
	{
		cout << "fail  max" << endl;
		return;
	}
	cout << "name" << endl;
	string name;
	cin >> name;
	abs->arr[abs->m].name = name;
	cout << "gender  " << "1==man 2==women" << endl;


	int gender;
	while (true)
	{
		cin >> gender;
		if (gender==1||gender==2)
		{
			abs->arr[abs->m].gender = gender;

			break;
		}
		cout << "wrong operation" << endl;
		
}
	
	cout << "age" << endl;
	int age;
	cin >> age;
	abs->arr[abs->m].age = age;
	cout << "tele" << endl;
	string tele;
	cin >> tele;
	abs->arr[abs->m].tele = tele;
	cout <<"address" << endl;
	string address;
	cin >> address;
	abs->arr[abs->m].address = address;
	abs->m++;
	cout << "success" << endl;
	system("pause");
	system("cls");
}



void revealperson(Contact_list* abs)
{
	if (abs->m == 0)
	{
		cout << "empty " << endl;
		return;
	}
	for (int i = 0;i < abs->m;i++)
	{
		cout << abs->arr[i].address <<"\t"<< abs->arr[i].age << "\t" << (abs->arr[i].gender==1?"man":"women") << "\t" << abs->arr[i].name << "\t" << abs->arr[i].tele << endl;
	}
	system("pause");
	system("cls");
}




int check(Contact_list* abs, string name)
{
	for (int i = 0;i < abs->m;i++)
	{
		if (abs->arr[i].name == name)
		{
			return i;
		}
	
	}
	return -1;
}


void Delete(Contact_list* abs)
{
	cout << "put in the name you want delete" << endl;
	string Name;
	cin >> Name;
	int ret = check(abs, Name);
	if (ret == -1)
	{
		cout << "empty" << endl;
		return;
	}
	else
	{
		if (ret == abs->m)
		{

			abs->m--;
		}
		for (int i = ret;i < abs->m;i++)
		{
			abs->arr[i] = abs->arr[i + 1];
			abs->m--;

		}
		cout << "delete" << endl;
	}
	system("pause");
	system("cls");
}



void Find(Contact_list* abs)
{
	cout << "put in the name you want delete" << endl;
	string Name;
	cin >> Name;
	int ret = check(abs, Name);
	if (ret == -1)
		cout << "empty" << endl;
	else
	{
		cout << abs->arr[ret].address << "\t";
		cout << abs->arr[ret].age << "\t";
		cout << abs->arr[ret] .gender<< "\t";
		cout << abs->arr[ret].name << "\t";
		cout << abs->arr[ret] .tele<< "\t";

	}
	system("pause");
	system("cls");
}


void Modify(Contact_list* abs)
{
	cout << "put in the name you want modify" << endl;
	string Name;
	cin >> Name;
	int ret = check(abs, Name);
	if (ret == -1)
		cout << "empty" << endl;
	else
	{
	
	
		cout << "name" << endl;
		string name;
		cin >> name;
		abs->arr[ret].name = name;
		cout << "gender  " << "1==man 2==women" << endl;


		int gender;
		while (true)
		{
			cin >> gender;
			if (gender == 1 || gender == 2)
			{
				abs->arr[ret].gender = gender;

				break;
			}
			cout << "wrong operation" << endl;

		}

		cout << "age" << endl;
		int age;
		cin >> age;
		abs->arr[ret].age = age;
		cout << "tele" << endl;
		string tele;
		cin >> tele;
		abs->arr[ret].tele = tele;
		cout << "address" << endl;
		string address;
		cin >> address;
		abs->arr[ret].address = address;
		cout << "success" << endl;
	}
	system("pause");
	system("cls");
}



void clean(Contact_list* abs)
{
	abs->m = 0;
	cout << "clean	" << endl;
	system("pause");
	system("cls");
}