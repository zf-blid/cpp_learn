#include<iostream>
using namespace std;

//多态案例2 制作饮品
class AbstractDrinking
{
    public:
        virtual void Boil()=0;              //烧水
        virtual void Brew()=0;              //冲泡
        virtual void PourInCup()=0;         //倒入杯中
        virtual void PutSomething()=0;      //加入辅料
        virtual ~AbstractDrinking(){};             //虚析构函数
        virtual void makeDrinks()        //制作饮品
        {
            Boil();
            Brew();
            PourInCup();
            PutSomething();
        }
};

class Coffee:public AbstractDrinking
{
    //煮水
    virtual void Boil()
    {
        cout<<"煮农夫山泉"<<endl;
    }
    //冲泡
    virtual void Brew()
    {
        cout<<"冲泡咖啡"<<endl;
    }
    //倒入杯中
    virtual void PourInCup()
    {
        cout<<"倒入杯中"<<endl;
    }
    //加入辅料
    virtual void PutSomething()
    {
        cout<<"加入糖和牛奶"<<endl;
    }
};

//制作茶叶
class Tea:public AbstractDrinking
{
    //煮水
    virtual void Boil()
    {
        cout<<"煮矿泉水"<<endl;
    }
    //冲泡
    virtual void Brew()
    {
        cout<<"冲泡茶叶"<<endl;
    }
    //倒入杯中
    virtual void PourInCup()
    {
        cout<<"倒入茶杯中"<<endl;
    }
    //加入辅料
    virtual void PutSomething()
    {
        cout<<"加入枸杞/柠檬"<<endl;
    }
};

//制作函数
void doWork(AbstractDrinking *abs)
{
    abs->makeDrinks();
    delete abs;        //释放
};

void test01()
{
    //制作咖啡
    doWork(new Coffee);
    cout<<"--------------------"<<endl;

    //制作茶叶
    doWork(new Tea);
};

int main()
{
    test01();
    return 0;
}