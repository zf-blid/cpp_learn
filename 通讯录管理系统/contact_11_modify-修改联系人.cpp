#include"contact_01_command.h"
#include<iostream>
using namespace std;

void modifyPerson(Addressbooks *abs)
{
    //判断通讯录是否为空
    if(abs->m_size==0)
    {
        cout<<"通讯录为空，请先添加联系人！"<<endl;
        return;
    }
    else
    {
        string name;
        cout<<"请输入您要修改的联系人姓名："<<endl;
        cin>>name;
        for(int i=0;i<abs->m_size;i++)
        {
            if(abs->personArray[i].m_Name==name)
            {
                cout<<"请输入新的姓名："<<endl;
                cin>>abs->personArray[i].m_Name;

                cout<<"请输入新的性别（男/女）："<<endl;
                int m_Sex;
                cin>>m_Sex;
                if(m_Sex==0 || m_Sex==1)
                {
                    abs->personArray[i].m_Sex=m_Sex;
                }
                else
                {
                    cout<<"输入性别有误，请重新输入！"<<endl;
                    return;
                }
                
                cout<<"请输入新的年龄："<<endl;
                cin>>abs->personArray[i].m_Age;

                cout<<"请输入新的电话："<<endl;
                cin>>abs->personArray[i].m_Phone;

                cout<<"请输入新的住址："<<endl;
                cin>>abs->personArray[i].m_Addr;

                cout<<"修改成功！"<<endl;
                return;
            }

        }
                cout<<"未找到该联系人！"<<endl;
    }
}