#include"contact_01_command.h"
#include<iostream>

using namespace std;
void findPerson(Addressbooks *abs)
{
    std::string name;
    std::cout<<"请输入您要查找的联系人姓名："<<std::endl;
    std::cin>>name;
    for(int i=0;i<abs->m_size;i++)
    {
        if(abs->personArray[i].m_Name==name)
        {
            cout<<"姓名："<<abs->personArray[i].m_Name<<"\t";
            abs->personArray[i].m_Sex==1? cout<<"性别：男\t" : cout<<"性别：女\t";
            // cout<<"性别："<<abs->personArray[i].m_Sex<<"\t";
            cout<<"年龄："<<abs->personArray[i].m_Age<<"\t";
            cout<<"电话："<<abs->personArray[i].m_Phone<<"\t";
            cout<<"住址："<<abs->personArray[i].m_Addr<<endl;
            return;
        }
    }
    cout<<"未找到该联系人！"<<endl;
}