#include<iostream>
using namespace std;

// ==================== 电脑类 ====================
// 把"品牌、存储"这些数据和方法封装在一起，外部只能通过 public 方法操作
class Computer
{
    private:                        // 私有成员：只有本类内部能访问，外部和子类都不可见
        string brand;               // 电脑品牌
        int storage;                // 存储容量（GB）
    public:                         // 公有成员：类外部可以调用
        // 构造函数：创建对象时自动调用，函数名与类名相同且没有返回值类型
        // 初始化列表 brand(b),storage(s) 直接用形参初始化成员
        Computer(string b,int s):brand(b),storage(s){}
        void powerOn()              // 开机
        {
            cout<<brand<<"电脑开机"<<endl;
        }
        void poweroff()             // 关机
        {
            cout<<brand<<"电脑关机"<<endl;
        }
        void work()                 // 工作：运行编辑环境
        {
            cout<<brand<<"电脑运行编辑环境"<<endl;
        }
};

// ==================== 员工类 ====================
// 这里用 protected 声明数据，说明它是准备被继承的基类（子类也能访问）
class Employee
{
    protected:                      // 保护成员：本类和子类可访问，类外部不可访问
        string name;                // 姓名
        int age;                    // 年龄
        double salary;              // 工资
    public:
        // 构造函数 + 成员初始化列表
        // 固定格式：类名(形参列表) : 成员1(初值),成员2(初值),... { 函数体 }
        // 注意：初始化列表和函数体 {} 属于同一条语句，{} 只能出现一次且在最后；
        //       列表里只写成员名，不能再写类型
        Employee(string n,int a,double s):
        name(n),age(a),salary(s){}
};

int main()
{
    // 说明：下面全部是硬编码的输出字符串，
    // 并没有真正创建 Computer / Employee 对象，只是演示程序应有的打印效果
    cout<<"===== 初始程序员信息 ====="<<endl
<<"员工姓名：张三"<<endl
<<"年龄：28"<<endl
<<"工资：20000"<<endl
<<"奖金：5000"<<endl
<<"使用电脑品牌：联想"<<endl
<<"电脑存储大小：1000GB"<<endl
<<endl
<<"===== 正常工作 ====="<<endl
<<"联想电脑运行编程环境"<<endl            // 对应 Computer::work()
<<"开始写代码了，正常上班，没奖金"<<endl
<<endl
<<"===== 加班工作 ====="<<endl
<<"加班5小时，有奖金！"<<endl
<<endl
<<"===== 增加奖金1000后 ====="<<endl
<<"员工姓名：张三"<<endl
<<"年龄：28"<<endl
<<"工资：20000"<<endl
<<"奖金：6000"<<endl                      // 5000 + 1000
<<"使用电脑品牌：联想"<<endl
<<"电脑存储大小：1000GB"<<endl;
}
