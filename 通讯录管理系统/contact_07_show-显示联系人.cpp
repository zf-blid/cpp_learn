//#include"contact_06_add-添加联系人-功能实现.cpp"      //不能直接引入cpp文件
#include"contact_01_command.h"
#include<iostream>
using namespace std;
//显示联系人功能实现
void showPerson(Addressbooks *abs)
{
    //判断通讯录是否为空
    if(abs->m_size==0)
    {
        std::cout<<"通讯录为空，请先添加联系人！"<<endl;
    }
    else
    {
        //通讯录不为空，显示联系人信息
        for(int i=0;i<abs->m_size;i++)
        {
            std::cout<<"姓名："<<abs->personArray[i].m_Name<<"\t";
            abs->personArray[i].m_Sex==1 ? std::cout<<"性别：男\t" : std::cout<<"性别：女\t";
            // cout<<"\t";
            // std::cout<<"性别："<<abs->personArray[i].m_Sex<<"\t";
            std::cout<<"年龄："<<abs->personArray[i].m_Age<<"\t";
            std::cout<<"电话："<<abs->personArray[i].m_Phone<<"\t";
            std::cout<<"住址："<<abs->personArray[i].m_Addr<<endl;
        }
    }
}