#include <iostream>
using namespace std;

struct sheet
{
    int *data;
    int length;
};

bool insert(sheet *&ll,int x){
  for (int i = 0; i < ll->length ; i++) {
        if(ll->data[i]==x)
          return false ;
    }
    ll->data[ll->length++]=x;
  return true;
  
};
int main(){
  
    sheet* ll = new sheet();
    ll->data = new int[100000000];
    int a,b;
  //handle A
    cin>>a;
    ll->length = a;
    for (int i = 0; i < a; ++i) {
        cin >> ll->data[i];
    }
  //handle b
    cin>>b;
    int x ;
    for (int i = 0; i < b; ++i){
      cin>>x;
        insert(ll,x);
    }

  //print
    cout << ll->data[0] ;
    if (ll->length > 1){
        for (int i = 1; i < ll->length; ++i){
            cout << " " << ll->data[i];
        }
    }
    return 0;
}