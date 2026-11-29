#include<bits/stdc++.h>
using namespace std;
class BookCollection
{
private:
    int books[10];

public:

    BookCollection()
    {
        for(int i=0; i<10;i++)
        {
            books[i]=0;
        }
    }
    //Oerload Subscript ([]) operator with bounds:

    int& operator[](int index)
    {
        if(index < 0||index>=10)
        {
            cout<<"Error indexx"<<index<<"is out of bounds!"<<endl;
            exit(1);
        }
        return books[index];
    }

};
int main()
{
    BookCollection library;
    library[0] = 1001;
    library[3] = 1300;
    library[9] = 1099;

    //Display stord values using the overloded[]operator:
    cout<<"Stored Books IDs:"<<endl;
    for(int i = 0; i<10; i++)
    {
        cout<<"Index"<<i<<":"<<library[i]<<endl;
    }

    return 0;
}
