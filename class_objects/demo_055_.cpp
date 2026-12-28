#include<iostream>
#include<string>
using namespace std;

//普通写法
class Calculator
{
public:
    int getResult(string oper)
    {
        if (oper == "+")
        {
            return m_Num1 + m_Num2;
        }
        else if (oper == "-")
        {
            return m_Num1 - m_Num2;
        }
        else if (oper == "*")
        {
            return m_Num1 * m_Num2;
        }
        return 0;
    }
    int m_Num1 = 0; //操作数1
    int m_Num2 = 0; //操作数2
};

    //利用多态实现计算器
    //多态的好处
    //1、组织结构清楚
    //2、可读性强
    //3、对于前期和后期扩展以及维护性高
    //实现计算器抽象类

    //计算机类
    class AbstractCalculator
    {
        public:
        virtual int getResult(string oper)
        {
            return 0;
        }
        int m_Num1=0;
        int m_Num2=0;
    };
    //加法计算机类
    class AddCalculator:public AbstractCalculator
    {
        public:
        virtual int getResult(string oper)
        {
            return m_Num1+m_Num2;
        }

    };
    //减法计算机类
    class SubCalculator:public AbstractCalculator
    {
        public:
        virtual int getResult(string oper)
        {
            return m_Num1-m_Num2;
        }
    };
    //乘法计算器类
    class MulCalculator:public AbstractCalculator
    {
        public:
        virtual int getResult(string oper)
        {
            return m_Num1*m_Num2;
        }
    };
    void test02()
    {
        //多态使用条件
        //父类指针或者引用指向子类对象

        //加法运算
        AbstractCalculator *abc =new AddCalculator;
        abc->m_Num1=100;
        abc->m_Num2=100;
    
        cout<<abc->m_Num1<<"+"<<abc->m_Num2<<"="<<abc->getResult("oper")<<endl;
    } 
    



void test01()
{
    //创建计算机对象
    AbstractCalculator c;
    c.m_Num1=10;
    c.m_Num2=10;
    cout<<c.m_Num1<<"+"<<c.m_Num2<<" = "<<c.getResult("+")<<endl;
}
int main()
{
    test01();
}