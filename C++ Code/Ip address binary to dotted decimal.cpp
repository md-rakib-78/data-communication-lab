#include<iostream>
#include<string>
#include<algorithm>
#include<cmath>
using namespace std;

int convert(int ip[],int n,int m,int sum)
{
    if(n==m)
    {
        return sum;
    }
    else
    {
        sum=sum+ip[n]*pow(2,m-n-1);
        convert(ip,n+1,m,sum);
    }
}


int main()
{
again:
    int ip[32];
    cout<<"Enter an IP address in binary notation (32 bits)";
    cout<<"\n=>";

    string str;

    cin>>str;

    if(str.length()!=32)
    {
        cout<<"Invalid ip lenght!";
        cout<<"\n";
        goto again;
    }

    for(int i=0; i<str.length(); i++)
    {

        ip[i]=str[i]-'0';
    }

    int sum=0;
    int a=convert(ip,0,8,sum);
    sum=0;
    int b=convert(ip,8,16,sum);
    sum=0;
    int c=convert(ip,16,24,sum);
    sum=0;
    int d=convert(ip,24,32,sum);

    cout<<"\n\n";
    cout<<"Dotted Decimal IP: "<<a<<"."<<b<<"."<<c<<"."<<d<<endl;
    cout<<"\n\n";
}
