#include<iostream>
#include<vector>
using namespace std;


int atrastMax(vector<int> a = {})
{
    int j = 0;
    for(int i = 0; i<=a.size() -1; i++){
        
        if(a[i]>j){
            j=a[i];
        }
    }
    return j;
}

int main(){
cout<<atrastMax({3,5,9,2,8});


}
