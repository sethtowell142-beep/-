#include <iostream>
using namespace std;
#include "contact list.h"









int main()
{
	
	int seclect = 0;
	Contact_list abs;
	abs.m = 0;
	while (true)
	{
		menu();
		cin >> seclect;

		switch (seclect)
		{
		case 1:
			add(& abs);
			break;
		case 2:
			revealperson(&abs);
			break;
		case 3:
			Delete(&abs);
			break;
		case 4:
			Find(&abs);
			break;
		case 5:
			Modify(&abs);
			break;
		case 6:
			clean(&abs);
			break;
		case 0:
			cout << "see you" << endl;
			system("pause");
			return 0;
			break;
		default:
			cout << "wrong operation" << endl;
			break;
		}
	}
	system("pause");
	return 0;
}

//kiki