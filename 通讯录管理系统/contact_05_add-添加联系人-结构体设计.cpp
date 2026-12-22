#include<iostream>
using namespace std;
#include<string>

struct Person
{
    string m_Name;      //姓名
    int m_Sex;          //性别
    int m_Age;          //年龄
    string m_Phone;     //电话
    string m_Addr;      //住址
};

#define MAX 1000
//通讯录结构体
struct Addressbooks
{
    struct Person personArray[MAX];
    int m_size;
};
int main()
{

}

