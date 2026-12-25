#include"contact_01_command.h"
//封装函数显示该界面    如 void showMenu()
#include<iostream>
using namespace std;

//菜单界面
void showMenu()
{
    std::cout<<"*****************************"<<endl;
    std::cout<<"*****    1、添加联系人   *****"<<endl;
    std::cout<<"*****    2、显示联系人   *****"<<endl;
    std::cout<<"*****    3、删除联系人   *****"<<endl;
    std::cout<<"*****    4、查找联系人   *****"<<endl;
    std::cout<<"*****    5、修改联系人   *****"<<endl;
    std::cout<<"*****    6、清空联系人   *****"<<endl;
    std::cout<<"*****    0、推出通讯录   *****"<<endl;
    std::cout<<"*****************************"<<endl;
}
