#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int jual[3][3]={{150,159,230},
                    {100,125,150},
                    {210,125,156}};
    
    cout<<"==========================\n";
    cout<<"|   |   Data penjualan   |\n";
    cout<<"|NO |=====================\n";
    cout<<"|   | 2021 | 2022 | 2023 |\n";
    cout<<"==========================\n";

    for(int i=0; i<3; i++){
       cout<<"| "<<setw(2)<<i+1
            <<"| "<<setw(5)<<jual[i][0]
            <<"| "<<setw(5)<<jual[i][1]
            <<"| "<<setw(5)<<jual[i][2]
            <<"|\n";
    }
    cout<<"==========================\n";
    return 0;
}
