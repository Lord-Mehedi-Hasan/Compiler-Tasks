#include <iostream>
using namespace std;

int main()
{
    int index1, index2, index3;

    string statement;

    cout << "Enter the statement:";

    getline(cin,statement);

    cout<<"The entered statement is : "<<statement<<endl;

    for(index1=0; index1<statement.length(); index1++)
    {

        if(statement[index1]=='=')
        {

            break;

        }

        cout<<statement[index1];

    }

    cout<<endl;

    cout<<"="<<endl;



    for(index2=index1+1; index2<statement.length(); index2++)
    {

        if(statement[index2]=='+')
        {

            break;

        }

        cout<<statement[index2];

    }

    cout<<endl;

    cout<<"+"<<endl;



    for(index3=index2+1; index3<statement.length(); index3++)
    {

        if(statement[index3]==';')
        {

            break;

        }

        cout<<statement[index3];

    }

    cout<<endl;

    cout<<";"<<endl;
}

