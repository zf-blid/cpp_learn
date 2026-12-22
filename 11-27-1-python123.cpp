//求Fibonacci 数列的前n项

#include "iostream"
#include<iomanip>
using namespace std;

void Fibonacci(int f[],int n);
void PrintFibonacci(int f[],int n);

int main()
{  //int i,k;
   int n;
   int f [50] = {1,1}; //定义，初始化
   cin>>n;
   Fibonacci(f,n);
   PrintFibonacci(f,n);
}

//此处添加函数实现
void Fibonacci(int f[],int n)
{
    for(int i=2;i<n;i++)
    {
        f[i]=f[i-1]+f[i-2];
    }
}
void PrintFibonacci(int f[],int n)
{
    int cnt=0;
    //逆序
    for(int i=n-1;i>=0;i--)
    {
        cout<<setw(8)<<f[i];
        cnt++;
        if(cnt%5==0)
        cout<<endl;
    }
    cout<<endl;
}

// //求Fibonacci 数列的前n项

// #include "iostream"
// #include<iomanip>
// using namespace std;

// void Fibonacci(int f[],int n);
// void PrintFibonacci(int f[],int n);

// int main()
// {  int i,k;
//    int n;
//    int f [50] = {1,1}; //定义，初始化
//    cin>>n;
//    Fibonacci(f,n);
//    PrintFibonacci(f,n);
// }

// //此处添加函数实现
// void Fibonacci(int f[],int n)
// {
//     for(int i=2;i<n;i++)
//     {
//         f[i]=f[i-1]+f[i-2];
//     }
// }
// void PrintFibonacci(int f[],int n)
// {
//     int cnt=0;
//     //逆序
//     for(int i=n-1;i>=0;i--)
//     {
//         cout<<setw(8)<<f[i];
//         cnt++;
//         if(cnt%5==0)
//         cout<<endl;
//     }
//     cout<<endl;
// }

// #include<iostream>
// using namespace std;
// #include<string>
// int main()
// {
//     int i=0;
//     char str[100];
//     char ch;
//     cin.get(ch);
//     while(ch!='#')
//     {
//         str[i]=ch;
//         i++;
//         cin.get(ch);
//     }
//     str[i]='\0';
    
//     for(int j=i-1;j>=0;j--)
//     {
//         cout<<str[j];
//     }
//     cout<<endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;

// void cal(int a[], int n, int &max_a, int &min_a)
// {
//     max_a = a[0];
//     min_a = a[0];

//     for (int i = 1; i < n; i++)
//     {
//         if (a[i] > max_a)
//             max_a = a[i];
//         if (a[i] < min_a)
//             min_a = a[i];
//     }
// }

// int main()
// {
//     int a[10], max_a, min_a;
//     cout << "输入10个整数：" << endl;
//     for (int i = 0; i < 10; i++) cin >> a[i];

//     cal(a, 10, max_a, min_a);

//     for (int i = 0; i < 10; i++) cout << a[i] << "  ";
//     cout << endl;
//     cout << "max=" << max_a << ",min=" << min_a << endl;
//     return 0;
// }
