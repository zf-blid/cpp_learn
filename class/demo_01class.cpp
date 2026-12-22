#include<iostream>
#include<string>
using namespace std;

class Student;      //1、类的声明
class Student       //2、类的实现（声明）
{
    public:         //访问修饰符
        int id;
        string name;
        int age;
        string addr;
        void say_hi() const
        {
            cout<<"我是："<<name<<"，学号："<<id;
            cout<<"，今年："<<age<<"岁，来自："<<addr<<endl;
        }
};

int main()
{
    //使用这个类，就能得到“类对象”（类类型的变量）来干活
    class Student stu;      //声明了Student类型的一个类型（就是类对象）
    //类对象.成员
    stu.id=2026122201;      //给stu的id成员变量赋值
    stu.name="张三";       //给stu的name成员变量赋值
    stu.age=18;             
    stu.addr="北京";

    // cout<<"我是："<<stu.name<<endl;
    // stu.say_hi();

    //方式2：声明和赋值同步应用
    class Student stu2={2026122202,"lisi",19,"shanghai"};
    stu2.say_hi();
    //方式二：变种（更快捷）
    class Student stu3{2026122203,"wangwu",20,"shengzhen"};
    stu3.say_hi();
    return 0;
}

// class class_name;
// class class_name
// {
//     public:
//         //成员变量
//         //成员方法
//     private:
//         //成员变量
//         //成员方法

//     protected:
//         //成员变量
//         //成员方法
// };