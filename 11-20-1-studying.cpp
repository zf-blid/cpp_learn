#include<iostream>
using namespace std;
int main()
{
    //水仙花数
    // for(int i=100;i<1000;i++)
    // {
    //     int a,b,c;
    //     a=i/100;b=i/10%10;c=i%100;
    //     if(a*a*a+b*b*b+c*c*c==i)
    //     {
    //         cout<<i<<"\t";
    //     }
    // }
    //质数
    int n;
    cin>>n;
    if(n==2)cout<<"2是质数"<<endl;
    if(n>=2)
    {
        for(int i=2;i<n;i++)
        {
           if(n%i==0)
           {
                cout<<n<<"不是质数"<<endl;break;
           }
        }
    }
}

