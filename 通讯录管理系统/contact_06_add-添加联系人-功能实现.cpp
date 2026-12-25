// #include"contact_05_add-添加联系人-结构体设计.cpp"       //不能直接引入cpp文件
#include"contact_01_command.h"
#include<iostream>
using namespace std;
//添加联系人功能实现
void addPerson(Addressbooks *abs)//Addressbooks *abs 传入通讯录结构体的地址
{
    //检查联系人是否满
    if(abs->m_size==MAX)
    {
        std::cout<<"通讯录已满，无法再次添加！"<<endl;
        return;
    }
    //联系人未满
    if(abs->m_size<MAX)
    {
        //请输入联系人的信息：姓名  性别  年龄  电话  住址
        std::string m_Name;
        std::cout<<"请输入姓名："<<endl;
        std::cin>>m_Name;
        
        for(int i=0;i<abs->m_size;i++)
        {
            if(abs->personArray[i].m_Name==m_Name)
            {
                cout<<"该联系人已存在，请重新输入！"<<endl;
                return;
            }
        }
        abs->personArray[abs->m_size].m_Name=m_Name;
        
        int m_Sex;
        std::cout<<"请输入性别（1 (男) 0 (女)）："<<endl;
        std::cin>>m_Sex;
        if(m_Sex==0 || m_Sex==1)
        {
            abs->personArray[abs->m_size].m_Sex=m_Sex;
        }
        else
        {
            std::cout<<"输入性别有误，请重新输入！"<<endl;
            return;
        }
        //abs->personArray[abs->m_size].m_Sex=m_Sex;

        int m_Age;
        std::cout<<"请输入年龄："<<endl;
        std::cin>>m_Age;
        if(m_Age<0 || m_Age>200)
        {
            std::cout<<"输入年龄有误，请重新输入！"<<endl;
            return;
        }
        abs->personArray[abs->m_size].m_Age=m_Age;

        std::string m_Phone;
        std::cout<<"请输入您的电话："<<endl;
        std::cin>>m_Phone;
        
        abs->personArray[abs->m_size].m_Phone=m_Phone;

        std::string m_Addr;
        std::cout<<"请输入您的住址："<<endl;
        std::cin>>m_Addr;
        abs->personArray[abs->m_size].m_Addr=m_Addr;

        abs->m_size++;
        std::cout<<"添加成功！"<<endl;
    }
}