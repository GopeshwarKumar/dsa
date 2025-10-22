#include<iostream>
using namespace std;

int main(){
    for(int i=3; i<21; i++){
        cout<<i;
cout<<'col'<<i<<'_variance=data["Price_Dutch_TTF"].var()'<<endl;
cout<<'col'<<i<<'_std_deviation=data["Price_Dutch_TTF"].std()endl';
cout<<'col'<<i<<'_max=data["Price_Dutch_TTF"].max()'<<endl;
cout<<'col'<<i<<'_min=data["Price_Dutch_TTF"].min()'<<endl;
cout<<'col'<<i<<'_range=col20_max-col20_min'<<endl;
cout<<'print("Mean",col'<<i<<'_mean)'<<endl;
cout<<'print("Median",col'<<i<<'Median)'<<endl;
cout<<'print("Mode",col'<<i<<'_mode)'<<endl;
cout<<'print("Variance",col'<<i<<'_variance)'<<endl;
cout<<'print("Standard Deviation",col'<<i<<'_std_deviation)'<<endl;
cout<<'print("Range",col'<<i<<'_range)'<<endl;
// print("Median",col20_med);
// print("Mode",col20);
// print("",col20);
// print("",col20);
// print("",col20);
    }
    return 0;
}