#ifndef EVIL_HPP
#define EVIL_HPP

#include <iostream>
using namespace std;

class Evil{
private:
    int st, ed, val;
    int *data;

public:

//构造函数
    Evil():st(0),ed(0),val(0){data=new int [ed-st+1];
        for(int i=0;i<ed-st+1;++i) data[i]=0;}
    Evil(int st,int ed,int val):st(st),ed(ed),val(val){
        data=new int [ed-st+1];
        for(int i=0;i<ed-st+1;++i) data[i]=0;
    }
    Evil(const Evil &other)
    {
        st=other.st;
        ed=other.ed;
        val=other.val;
        data=new int [other.ed-other.st+1];
        // for(int i=0;i<st;++i) data[i]=0;
        for(int i=0;i<ed-st+1;++i) data[i]=other.data[i]; 
    }
//下标运算符重载
    int& operator [] (int index)
    {
        if(index>ed||index<st) return data[0];
        // std::cerr<<"!"<<index<<' ';
        return data[index-st];
    }
    const int& operator[] (int index) const{
        
        if(index>ed||index<st) return data[0];
        // std::cerr<<"!"<<index<<' ';
        return data[index-st];
    }
//赋值运算符重载
    Evil& operator = (const Evil &other){
        if(this==&other) return *this;
        delete[] data;
        st=other.st;
        ed=other.ed;
        val=other.val;
        data=new int [other.ed-other.st+1];
        // for(int i=0;i<st;++i) data[i]=0;
        for(int i=0;i<ed-st+1;++i) data[i]=other.data[i]; 
        return *this;
    }
//前缀++重载
    Evil& operator ++()
    {
        val++;
        return *this;
    }
    Evil operator ++(int)
    {
        // std::cerr<<"?? "<<this->st<<' '<<this->ed<<' '<<this->val<<'\n';
        Evil tmp=*this;
        val++;
        return tmp;
    }
//后缀++重载
//输出重载
    friend std::ostream& operator << (std::ostream &out, Evil &tmp) 
    {
        out<<tmp.val<<' ';
        for(int i=0;i<tmp.ed-tmp.st+1;++i) out<<tmp.data[i]<<' ';
        out<<'\n';
        return out;
    }
//析构函数
    ~Evil()
    {
        delete[] data;
    }
    void Print(){
        cout << val << " ";
        for(int i = 0;i < ed-st+1;++i)
            cout << data[i] <<" ";
        cout << endl;
    }
};

#endif//EVIL_HPP    