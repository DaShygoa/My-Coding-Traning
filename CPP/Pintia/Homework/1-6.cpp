#include <iostream>
using namespace std;

struct sheet
{
    int *data;
    int length;
};

bool del(sheet *&ll, int x){
  for (int i = x; i < ll->length - 1; i++) {
        ll->data[i] = ll->data[i + 1];
    }
    ll->length--;
  return true;
  
};
int main(){
    int n ;
    if (!(cin >> n)) return 0;
    sheet* ll = new sheet();
    ll->length = n;
    ll->data = new int[n];
    for (int i = 0; i < n; ++i) cin >> ll->data[i];

    int l ,r;
    cin >> l >> r;
    for (int i = 0; i < ll->length; ++i){
        if (ll->data[i] >= l && ll->data[i] <= r){
            del(ll, i);
            i--;
        }
    }

    for (int i = 0; i < ll->length; ++i){
        if (ll->data[i] >= l && ll->data[i] <= r){
            del(ll, i);
            i--;
        }
    }
    cout << ll->data[0] ;
    if (ll->length > 1){
        for (int i = 1; i < ll->length; ++i){
            cout << " " << ll->data[i];
        }
    }
    return 0;
}