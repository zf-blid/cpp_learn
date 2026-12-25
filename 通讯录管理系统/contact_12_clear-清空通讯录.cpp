#include"contact_01_command.h"
#include<iostream>
using namespace std;

void clearPerson(Addressbooks *abs)
{
    abs->m_size=0;
    cout<<"通讯录已清空！"<<endl;
}