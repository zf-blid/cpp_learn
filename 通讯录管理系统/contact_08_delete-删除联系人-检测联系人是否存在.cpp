#include"contact_01_command.h"
#include<iostream>

void deletePerson(Addressbooks *abs)
{
    //判断通讯录是否为空
    if(abs->m_size==0)
    {
        std::cout<<"通讯录为空，请先添加联系人！"<<std::endl;
        return;   
    }
    else
    {
        std::string name;
        std::cout<<"请输入您要删除的联系人姓名："<<std::endl;
        std::cin>>name;
        for(int i=0;i<abs->m_size;i++)
        {
            if(abs->personArray[i].m_Name==name)
            {
                for(int j=i;j<abs->m_size-1;j++)
                {
                    abs->personArray[j]=abs->personArray[j+1];
                }
                abs->m_size--;
                std::cout<<"删除成功！"<<std::endl;
                return;
            }
            
        }
        std::cout<<"未找到该联系人！"<<std::endl;
    }
}