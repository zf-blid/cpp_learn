#include <iostream>
#include<cstdlib>
#include"contact_01_command.h"
using namespace std;



int main()
{
    int select=0;   //创建用户选择输入的变量
    
    Addressbooks abs;

    while(true)
    {
        system("cls");  //清屏
        //菜单函数调用
        showMenu();

        std::cin>>select;
        switch(select)
        {
            case 1:         //1、添加联系人
                addPerson(&abs);
                break;
            case 2:         //2、显示联系人
                showPerson(&abs);
                break;
            case 3:         //3、删除联系人
                deletePerson(&abs);
                break;
            case 4:         //4、查找联系人
                findPerson(&abs);
                break;
            case 5:         //5、修改联系人
                modifyPerson(&abs);
                break;
            case 6:         //6、清空联系人
                clearPerson(&abs);
                break;
            case 0:         //0、推出通讯录
                std::cout<<"欢迎下次使用"<<endl;
                system("pause");
                return 0;
                break;
            default:
                std::cout<<"输入有误，请重新输入！"<<endl;
                break;
        }
        system("pause");
        std::cout<<endl;
    }

    return 0;
}