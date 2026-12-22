#include<iostream>
#include<string.h>
using namespace std;

class Wukong
{
    private:
        int money=0;
        void add_money()
        {
            money+=1000;
        }
        

    public:
        int id;
        string name;
        void say_hi() const
        {
            cout<<"我是："<<name<<"，编号："<<id;
            cout<<"，游戏币："<<money<<endl;
        }
        void show_money()
        {
            cout<<"游戏币剩余："<<money<<endl;
        }
        void fight()
        {
            cout<<"打小怪，打完了加游戏币。"<<endl;
        }
        void action()
        {
            cout<<"行动，做任务完成。"<<endl;
            add_money();
        }
   
};
int main()
{
    class Wukong wk;
    wk.id=1;wk.name="sunkukong";
    // wk.money=100000;

    wk.say_hi();
    wk.action();
    wk.show_money();
    
    return 0;
}