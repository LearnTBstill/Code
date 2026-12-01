#include<algorithm>
#include<iostream>
#include<string>
#include<vector>
#include<functional>
#include<random>
#include<ctime>
#include<numeric>
using namespace std;

void MyPrint(int v){
    cout<<v<<" ";
}
//set_difference
int main(){
    vector<int> v1;vector<int> v2;
    for(int i=0;i<10;i++){
        v1.push_back(i);v2.push_back(i+5);
    }
    vector<int> Tar;
    //提前开辟空间
    Tar.resize(max(v1.size(),v2.size()));

    //v1与v2差集
    vector<int>::iterator ite1=set_difference(v1.begin(),v1.end(),v2.begin(),v2.end(),Tar.begin());
    //遍历
    for_each(Tar.begin(),ite1,MyPrint);//0 1 2 3 4
    cout<<endl;

    //v2与v1差集
    vector<int>::iterator ite2=set_difference(v2.begin(),v2.end(),v1.begin(),v1.end(),Tar.begin());
    //遍历
    for_each(Tar.begin(),ite2,MyPrint);//10 11 12 13 14
}









// //set_union
// void MyPrint(int v){
//     cout<<v<<" ";
// }
// int main(){
//     vector<int> v1;vector<int> v2;
//     for(int i=0;i<5;i++){
//         v1.push_back(i);v2.push_back(i-1);
//     }
//     vector<int> Tar;
//     //提前开辟空间
//     Tar.resize(v1.size()+v2.size());
//     //并集
//     vector<int>::iterator ite=set_union(v1.begin(),v1.end(),v2.begin(),v2.end(),Tar.begin());
//     //遍历
//     for_each(Tar.begin(),ite,MyPrint);//-1 0 1 2 3 4
// }








// //set_intersection
// void MyPrint(int v){
//     cout<<v<<" ";
// }
// int main(){
//     vector<int> v1;vector<int> v2;
//     for(int i=0;i<10;i++){
//         v1.push_back(i);v2.push_back(i+5);
//     }
//     vector<int> Tar;
//     //提前开辟空间
//     Tar.resize(min(v1.size(),v2.size()));
//     //交集
//     vector<int>::iterator itend=set_intersection(v1.begin(),v1.end(),v2.begin(),v2.end(),Tar.begin());
//     //遍历
//     for_each(Tar.begin(),Tar.end(),MyPrint);//5 6 7 8 9 0 0 0 0 0
//     cout<<endl;
//     for_each(Tar.begin(),itend,MyPrint);//5 6 7 8 9
// }






// //fill
// int main(){
//     vector<int> v;
//     v.resize(10);//十个0

//     //后期想重新填充
//     fill(v.begin(),v.end(),5);//十个5
// }






// //accumulate
// int main(){
//     vector<int> v;
//     for(int i=0;i<100;i++){
//         v.push_back(i);
//     }
//     int num=accumulate(v.begin(),v.end(),5);
//     cout<<num<<endl;//4955
// }











// class MyPrint{
//     public:
//     bool operator()(int val){
//         cout<<val<<" ";
//     }
// };
// //swap
// int main(){
//     vector<int> v1;vector<int> v2;
//     for(int i=1;i<4;i++){
//         v1.push_back(i);v2.push_back(i+100);
//     }
//     for_each(v1.begin(),v1.end(),MyPrint());//1 2 3
//     cout<<endl;
//     for_each(v2.begin(),v2.end(),MyPrint());//101 102 103

//     //交换后
//     swap(v1,v2);
//     for_each(v1.begin(),v1.end(),MyPrint());//101 102 103
//     cout<<endl;
//     for_each(v2.begin(),v2.end(),MyPrint());//1 2 3
// }








// class MyPrint{
//     public:
//     bool operator()(int val){
//         cout<<val<<" ";
//     }
// };

// //replace_if
// class Myreplace{
//     public:
//     bool operator()(int val){
//         return val>30;
//     }
// };
// int main(){
//     vector<int> v;
//     v.push_back(20); v.push_back(35);v.push_back(37);v.push_back(25);v.push_back(30);
//     for_each(v.begin(),v.end(),MyPrint());//20 35 37 25 30
//     cout<<endl;

//     //将大于30的都替换为300
//     replace_if(v.begin(),v.end(),Myreplace(),3000);
//     for_each(v.begin(),v.end(),MyPrint());//20 3000 3000 25 30
// }














// class MyPrint{
//     public:
//     bool operator()(int val){
//         cout<<val<<" ";
//     }
// };

// //replace
// int main(){
//     vector<int> v;
//     v.push_back(2); v.push_back(3);v.push_back(3);
//     for_each(v.begin(),v.end(),MyPrint());//2 3 3

//     replace(v.begin(),v.end(),3,1);
//     for_each(v.begin(),v.end(),MyPrint());//2 1 1
// }














// class MyPrint{
//     public:
//     bool operator()(int val){
//         cout<<val<<" ";
//     }
// };
// //copy
// int main(){
//     vector<int> v1;
//     v1.push_back(2); v1.push_back(1);v1.push_back(5);
    
//     vector<int> v2;
//     v2.resize(v1.size());

//     copy(v1.begin(),v1.end(),v2.begin());
//     for_each(v2.begin(),v2.end(),MyPrint());//2 1 5
// }










// //reverse
// class MyPrint{
//     public:
//     bool operator()(int val){
//         cout<<val<<" ";
//     }
// };
// int main(){
//     vector<int> v;
//     for(int i=1;i<6;i+=2){
//         v.push_back(i);
//     }
//     for_each(v.begin(),v.end(),MyPrint());//1 3 5

//     reverse(v.begin(),v.end());
//     for_each(v.begin(),v.end(),MyPrint());//5 3 1
// }









// //merge
// class MyPrint{
//     public:
//     bool operator()(int val){
//         cout<<val<<" ";
//     }
// };
// int main(){
//     vector<int> v1;vector<int> v2;
//     for(int i=0;i<5;i++){
//         v1.push_back(i);
//         v2.push_back(i+1);
//     }

//     vector<int> Tar;
//     Tar.resize(v1.size()+v2.size());
//     merge(v1.begin(),v1.end(),v2.begin(),v2.end(),Tar.begin());
//     for_each(Tar.begin(),Tar.end(),MyPrint());//0 1 1 2 2 3 3 4 4 5
// }









// //shuffle
// class MyPrint{
//     public:
//     bool operator()(int val){
//         cout<<val<<" ";
//     }
// };
// int main(){
//     vector<int> v;
//     for(int i=0;i<10;i++){
//         v.push_back(i);
//     }

//     mt19937 rng(time(0));
//     shuffle(v.begin(),v.end(),rng);
//     for_each(v.begin(),v.end(),MyPrint());
// }








// //sort
// class MyPrint{
//     public:
//     bool operator()(int val){
//         cout<<val<<" ";
//     }
// };
// int main(){
//     vector<int> v;
//     v.push_back(9);v.push_back(8);v.push_back(5);
//     sort(v.begin(),v.end());
//     for_each(v.begin(),v.end(),MyPrint());//5 8 9
//     cout<<endl;

//     //改降序
//     sort(v.begin(),v.end(),greater<int>());
//     for_each(v.begin(),v.end(),MyPrint());//9 8 5
// }












// //count_if
// //内置
// class Greater20{
//     public:
//     bool operator()(int val){
//         return val>20;
//     }
// };
// void test1(){
//     vector<int> v;
//     v.push_back(20);v.push_back(20);v.push_back(40);v.push_back(40);v.push_back(30);v.push_back(10);
//     //统计大于20数的个数
//     int num=count_if(v.begin(),v.end(),Greater20());
//     cout<<num<<endl;//3
// }

// //自定义
// class Person{
//     public:
//     Person(string name,int age){
//         this->name=name;
//         this->age=age;
//     }
//     bool operator()(const Person& p){
//         return this->age==p.age;
//     }
//     string name;
//     int age;
// };
// class AgeGreater20{
//     public:
//     bool operator()(const Person& p){
//         return p.age>20;
//     }
// };
// void test2(){
//     vector<Person> v;
//     Person p1("张",20);v.push_back(p1);Person p4("唐",20);v.push_back(p4);
//     Person p2("李",50);v.push_back(p2);Person p5("王",10);v.push_back(p5);
//     Person p3("周",10);v.push_back(p3);Person p6("秦",30);v.push_back(p6);
//     //统计大于20岁人员个数
//     int num=count_if(v.begin(),v.end(),AgeGreater20());
//     cout<<num<<endl;//2
// }

// int main(){
//     test1();
//     test2();
// }





// //count
// //内置
// void test1(){
//     vector<int> v;
//     v.push_back(10);v.push_back(20);v.push_back(30);v.push_back(20);v.push_back(20);
//     int num=count(v.begin(),v.end(),20);
//     cout<<num<<endl;//3
// }

// //自定义
// class Person{
//     public:
//     Person(string name,int age){
//         this->name=name;
//         this->age=age;
//     }
//     bool operator==(const Person& p){
//         return this->age==p.age;
//     }
//     string name;
//     int age;
// };
// void test2(){
//     vector<Person> v;
//     Person p1("张",20);v.push_back(p1);Person p4("唐",20);v.push_back(p4);
//     Person p2("李",50);v.push_back(p2);Person p5("王",10);v.push_back(p5);
//     Person p3("周",40);v.push_back(p3);Person p6("秦",30);v.push_back(p6);

//     Person p("Donad",20);
//     int num=count(v.begin(),v.end(),p);
//     cout<<"和Donad同岁的人有:"<<num<<endl;//2
// }

// int main(){
//     test1();
//     test2();
// }







// //binary_search
// int main(){
//     vector<int> v;
//     for(int i=0;i<10;i++){
//         v.push_back(i);
//     }
//     //是否有9
//     if(binary_search(v.begin(),v.end(),9)){
//         cout<<"有"<<endl;//有
//     }
//     else{
//         cout<<"没"<<endl;
//     }

//     //如果无序呢
//     v.push_back(2);
//     if(binary_search(v.begin(),v.end(),9)){
//         cout<<"有"<<endl;
//     }
//     else{
//         cout<<"没"<<endl;//明显有9但是说没有
//     }
// }









// //adjacent_find
// int main(){
//     vector<int> v;
//     v.push_back(0);v.push_back(2);v.push_back(0);v.push_back(3);
//     v.push_back(1);v.push_back(4);v.push_back(3);v.push_back(3);
//     vector<int>::iterator ite=adjacent_find(v.begin(),v.end());
//     if(ite==v.end()){
//         cout<<"未找到相邻重复元素"<<endl;
//     }
//     else{
//         cout<<*ite<endl;
//     }
// }







// class Person{
//     public:
//     Person(string name,int age){
//         this->name=name;
//         this->age=age;
//     }
//     string name;
//     int age;
// };

// //find_if
// class GreaterFive{
//     public:
//     bool operator()(int val){
//         return val>5;
//     }
// };
// void test1(){
//     vector<int>v;
//     for(int i=0;i<10;i++){
//         v.push_back(i);
//     }
//     vector<int>::iterator ite=find_if(v.begin(),v.end(),GreaterFive());
//     if(ite==v.end()){
//         cout<<"未找到"<<endl;
//     }
//     else{
//         cout<<*ite<<endl;
//     }
// }

// class Greater20{
//     public:
//     bool operator()(const Person& p){
//         return p.age>20;
//     }
// };
// void test2(){
//     vector<Person> v;
//     Person p1("张",20);v.push_back(p1);
//     Person p2("李",40);v.push_back(p2);
//     Person p3("王",10);v.push_back(p3);
//     //找是否有大于年龄20的
//     vector<Person>::iterator ite=find_if(v.begin(),v.end(),Greater20());
//     if(ite==v.end()){
//         cout<<"未找到"<<endl;
//     }
//     else{
//         cout<<(*ite).name<<"   "<<(*ite).age<<endl;
//     }
// }

// int main(){
//     test1();
//     test2();
// }




// //find
// void test1(){//内置数据类型
//     vector<int>v;
//     for(int i=0;i<10;i++){
//         v.push_back(i);
//     }
//     //查找5
//     vector<int>::iterator ite=find(v.begin(),v.end(),5);
//     cout<<*ite<<endl;//5
// }

// class Person{
//     public:
//     Person(string name,int age){
//         this->name=name;
//         this->age=age;
//     }
//     bool operator==(const Person& p){//重载==
//         if(this->name==p.name&&this->age==p.age){
//             return true;
//         }
//         else{
//             return false;
//         }
//     }
//     string name;
//     int age;
// };
// void test2(){//自定义数据类型
//     vector<Person> v;
//     Person p1("张",20);v.push_back(p1);
//     Person p2("李",40);v.push_back(p2);
//     Person p3("王",10);v.push_back(p3);
//     vector<Person>::iterator ite=find(v.begin(),v.end(),p2);
//     if(ite==v.end()){//不重载==会报错
//         cout<<"查无此人"<<endl;
//     }
//     else{
//         cout<<(*ite).name<<"   "<<(*ite).age<<endl;
//     }
// }

// int main(){
//     test1();
//     test2();
// }






// //transform
// class Trans{
//     public:
//     int operator()(int val){
//         return val;
//     }
// };

// class MyPrint{
//     public:
//     void operator()(int val){
//         cout<<++val<<" ";
//     }
// };

// int main(){
//     vector<int>v;
//     for(int i=0;i<10;i++){
//         v.push_back(i);
//     }
//     vector<int>target;
    
//     //提前设定大小
//     target.resize(v.size());

//     transform(v.begin(),v.end(),target.begin(),Trans());
//     for_each(target.begin(),target.end(),MyPrint());
//     cout<<endl;
// }





// //for_each
// void PrintV(int val){
//     cout<<val<<" ";
// }

// class MyPrint{
//     public:
//     void operator()(int val){
//         cout<<val<<" ";
//     }
// };

// int main(){
//     vector<int> v;
//     for(int i=0;i<10;i++){
//         v.push_back(i);
//     }

//     for_each(v.begin(),v.end(),PrintV);
//     cout<<endl;

//     for_each(v.begin(),v.end(),MyPrint());
//     cout<<endl;
// }