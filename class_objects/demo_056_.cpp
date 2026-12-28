#include<iostream>
using namespace std;

//纯虚函数和抽象类
class Base
{
    public:
        //纯虚函数
        //这个类只有一个虚函数，这个类称为函数类
        //抽象类特点：
        //1、无法实例化对象
        //2、抽象类的子类   必须要重写父类中的纯虚函数，否则也属于抽象类
        virtual void func()=0;

};
class Son:public Base
{
    public:
      void func()
      {
        cout<<"func call！"<<endl;
      }  
};

void test01()
{
    // Base b;      //抽象类无法实例化对象
    // new Base;    //抽象类（在堆区）也无法实例化对象
    return;
}


int main()
{
    Son a;
    a.func();
    test01();
    return 0;
}