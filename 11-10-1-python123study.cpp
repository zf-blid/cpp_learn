#include<iostream>
using namespace std;
int main()
{
    int ave_score;char moral_score='0';
    std::cin>>ave_score>>moral_score;
    if(moral_score==('A'||'B'||'C'||'D')||ave_score>=0&&ave_score<=100)
    {
        if(moral_score=='A')
        {
            if(ave_score>=90)
            {
                cout<<"5000"<<endl;
            }
            else if(ave_score>=80)
            {
                cout<<"3000"<<endl;
            }
        }
        else if(moral_score=='B')
        {
            if(ave_score>=85)
            {
                cout<<"2000"<<endl;
            }
            else if(ave_score>=80)
            {
                cout<<"500"<<endl;
            }
        } 
        else if(moral_score==('C'||'D'))
        {
            cout<<"No scholarship"<<endl;
        }
    }
    else
    {
        cout<<"Invalid info"<<endl;
    }
    
    return 0;
}

// #include<iostream>
// using namespace std;
// int main()
// {
//     int num=0;
//     cin>>num;
//     if(num>=0&&num<=10)
//     {
//         cout<<num*0.1<<endl;
//     }
//     else if(num<=20)
//     {
//         cout<<10*0.1+(num-10)*0.075<<endl;
//     }
//     else if(num<=40)
//     {
//         cout<<10*0.1+10*0.075+(num-20)*0.05<<endl;
//     }
//     else if(num<=60)
//     {
//         cout<<10*0.1+10*0.075+20*0.05+(num-40)*0.03<<endl;
//     }
//     else if(num<=100)
//     {
//         cout<<10*0.1+10*0.075+20*0.05+20*0.03+(num-60)*0.015<<endl;
//     }
//     else if(num>100)
//     {
//         cout<<10*0.1+10*0.075+20*0.05+20*0.03+40*0.015+(num-100)*0.01<<endl;
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// #define eps 1e-6
// int main()
// {
//     int num=0;
//     (num%17==0)?(cout<<"1"):cout<<"0";
//     return 0;
// }