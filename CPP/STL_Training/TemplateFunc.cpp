#include <iostream>
using namespace std;

//e.g.求Max 
#define Max(x,y) (x<y?y:x)

//Tips: 比较数组时，比较的为数组指针地址
void test1(){
    int a1 = 3;
    int a2 = 1;
    cout<<Max(a1,a2)<<endl; //输出地址
}



//---------------------进阶

#define Max(T) max_##T(T x,T y){ return (x<y?y:x); }
				// ## 为连接符。若T为int,则上面为max_int。

Max(int)

//初始化宏函数，若要在后续使用需以max_T(x,y)的形式调用
void test2(){
    int a=10,b=20;
    cout<<max_int(a,b)<<endl; //调用
}


//---------------------进阶+

#define Max(T) max_##T
//现在可以使用 Max(T)(x,y)来调用,会自动替换
void test3(){
    int a=100,b=200;
    cout<<Max(int)(a,b)<<endl; //调用
}

int main(){
    test1();
    test2();
    test3();
    return 0;
}
