#include<iostream>
#include<string>
#include<cstdlib>
using namespace std;
void bubbleSort(struct Hero heroArray[],int len);
void printfHero(struct Hero heroArray[],int len);

struct Hero
{   //1、设置英雄结构体
    string name;        //定义姓名
    int age;            //定义年龄
    string sex;         //定义性别
};


int main()
{
    system("cls");
    //2、定义数组存放五名英雄
    struct Hero heroArray[5]= {{"刘备",23,"男"},{"关羽",22,"男"},{"张飞", 20,"男"},{"赵云", 21,"男"},{"貂蝉", 19,"女"},};
    //3、对数组进行排序，按照年龄进行排序
    int len=sizeof(heroArray)/sizeof(heroArray[0]);
    bubbleSort(heroArray,len);
    //cout<<"  000"<<endl;
    printfHero(heroArray,len);
    cout<<"111";
    return 0;
}
//冒泡排序
void bubbleSort(struct Hero heroArray[],int len)
{
    for(int i=0;i<len-1;i++)
    {
        for(int j=0;j<len-i-1;j++)
        {
            //如果j下标的元素年龄 大于 j+1下标的元素的年龄，交换两个元素
            if(heroArray[j].age>heroArray[j+1].age)
            {
                struct Hero temp=heroArray[j];
                heroArray[j]=heroArray[j+1];
                heroArray[j+1]=temp;
            }
        }
    }
}
//打印排序后数组中的信息
void printfHero(struct Hero heroArray[],int len)
{
    //cout<<"  测试printfHero"<<endl;
    for(int i=0;i<len;i++)
    {
        // for(int j=0;j<len-1;j++)
        cout<<"姓名\t"<<heroArray[i].name
        <<"年龄\t"<<heroArray[i].age
        <<"性别\t"<<heroArray[i].sex<<endl;
    }
}
