


#include<iostream>
using namespace std;

double add(double a,double b)
{
    return a+b;
}
double minus(double a,double b)
{
    return a-b;
}
double plus(double a,double b)
{
    return a*b;
}
int main()
{
    int a,b,ret;
    char OP;
    cin>>a>>OP>>b;
    if(OP=='+')
    {
        ret=add(a,b);
        cout<<ret;
    }
    else if(OP='-')
    {
        ret=minus(a,b);
        cout<<ret;
    }
}// #include<iostream>
// #include<cmath>
// using namespace std;
// #define eps 1e-8;

// int main()
// {
//     double a,b,c,
//     double D,x1,x2;
//     cin>>a>>b>>c;
//     D=b*b-4*a*c;
//     if(sqrt(D)<eps)
//     {
//         x1=(-b-sqrt(D))/(2*a);
//         x2=(-b+sqrt(D))/(2*a);
//         cout<<x1<<x2;
//     }
// }


// #include<iostream>

// using namespace std;
// long long shageshudelifang(const long long* n,int a,int b,int c,long long ret)
// {
    
//     ret=a*a*a+b*b*b+c*c*c;
//     return ret;
// }

// int main()
// {
//     long long n,a,b,c,ret;
//     cin>>n;
//     a=n/100;b=n/10%10;c=n%10;
//     ret = shageshudelifang(&n,a,b,c,ret);
//     cout<<a<<","<<b<<","<<c<<endl;
//     cout<<ret<<endl;
    
// }


// #include<iostream>
// using namespace std;

// void long long change_time(long long time,long long* a,long long* b)
// {
//     *a=time/60;
//     *b=time%60;
//     // return 0;
// }

// int main()
// {


//     long long time,a=0,b=0;
//     cin>>time;
//     change_time(time,&a,&b);
//     cout<<a<<"小时"<<b<<"分"<<endl;
//     return 0;
// }