#include<iostream>
#include<string>

using namespace std;
//虚析构和纯虚析构

class Animal
{
    public:
        //纯虚函数
        virtual void speak()=0;
        virtual ~Animal(){}
        string *m_Name;
};

class Cat:public Animal
{
    public:
        Cat(string name)
        {
            m_Name=new string(name);
        }
        virtual void speak()
        {
            cout<<*m_Name<<"小猫在说话"<<endl;
        }
        ~Cat()
        {
            if(m_Name!=NULL)
            {
                cout<<"Cat析构函数调用"<<endl;
                
            }
            delete m_Name;
            m_Name=NULL;
        }
};

void test01()
{
    cout<<"test01"<<endl;
    Animal *animal=new Cat("Tom");
    animal->speak();
    delete animal;
};


int main()
{
    test01();

    return 1;
}