#pragma once
#include <iostream>
#include <string>

#define MAX 1000
struct Addressbooks;
struct Person;

void showMenu();
void addPerson(Addressbooks *abs);
void showPerson(Addressbooks *abs);
void deletePerson(Addressbooks *abs);
void findPerson(Addressbooks *abs);
void modifyPerson(Addressbooks *abs);
void clearPerson(Addressbooks *abs);

struct Person
{
    std::string m_Name;      //姓名
    int m_Sex;              //性别
    int m_Age;              //年龄
    std::string m_Phone;     //电话
    std::string m_Addr;      //住址
};


//通讯录结构体
struct Addressbooks
{
    struct Person personArray[MAX];
    int m_size=0;   //通讯录中当前人员个数
};