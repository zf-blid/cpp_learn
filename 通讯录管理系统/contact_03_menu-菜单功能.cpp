
//封装函数显示该界面    如 void showMenu()
#include<iostream>
using namespace std;

#define MAX 1000

struct Person
{
    string m_Name;
    int m_Age;
    string m_phone;
    string m_Address;
};

struct Addressbook
{
    Person personArray[MAX];
    int m_size = 0;
};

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

//1、添加联系人
void addPerson(Addressbook *abs)
{
    //判断通讯录是否已满，如果满了就不再添加
    if(abs->m_size)
    {
        std::cout<<"通讯录已满，无法添加！"<<endl;
        return;
    }
    else
    {
        //添加具体联系人

        //姓名
        string name;
        std::cout<<"请输入姓名："<<endl;
        cin>>name;
        abs->personArray[abs->m_size].m_Name=name;
        //年龄
        int age;
        std::cout<<"请输入年龄："<<endl;
        cin>>age;
        abs->personArray[abs->m_size].m_Age=age;
        //电话
        string phone;
        std::cout << "请输入电话：" << std::endl;
        cin>>phone;
        abs->personArray[abs->m_size].m_phone=phone;
        //住址

    }
}
int main()
{
    int select=0;   //创建用户选择输入的变量

    while(true)
    {
        system("cls");  //清屏
        //菜单函数调用
        showMenu();

        cin>>select;
        switch(select)
        {
            case 1:         //1、添加联系人
                break;
            case 2:         //2、显示联系人
                break;
            case 3:         //3、删除联系人
                break;
            case 4:         //4、查找联系人
                break;
            case 5:         //5、修改联系人
                break;
            case 6:         //6、清空联系人
                break;
            case 0:         //0、推出通讯录
                cout<<"欢迎下次使用"<<endl;
                system("pause");
                return 0;
                break;
            default:
                break;
        }
        system("pause");
    }

    return 0;
}


        // showMenu();

        // cin>>select;

        // switch(select)
        // {
        //     case 1:     //1、添加联系人
        //         break;
        //     case 2:     //2、显示联系人
        //         break;
        //     case 3:     //3、删除联系人
        //         break;
        //     case 4:     //4、查找联系人
        //         break;
        //     case 5:     //5、修改联系人
        //         break;
        //     case 6:     //6、清空联系人
        //         break;
        //     case 0:     //0、推出通讯录
        //         cout<<"欢迎下次使用"<<endl;
        //         system("pause");    
        // }
            // while(true)
            // {
            //     //菜单函数调用
            //     showMenu();

            //     cin>>select;
            //     switch(select)
            //     {
            //         case 1:         //1、添加联系人
            //             break;
            //         case 2:         //2、显示联系人
            //             break;
            //         case 3:         //3、删除联系人
            //             break;
            //         case 4:         //4、查找联系人
            //             break;
            //         case 5:         //5、修改联系人
            //             break;
            //         case 6:         //6、清空联系人
            //             break;
            //         case 0:         //0、推出通讯录
            //             cout<<"欢迎下次使用"<<endl;
            //             system("pause");
            //             return 0;
            //             break;
            //         default:
            //             break;
            //     }
            //     system("pause");
            // }

