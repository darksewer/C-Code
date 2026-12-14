#include <cstring>
#include "MyString.h"

class StringRep {
    friend class String;                  // 只有 String 能动我的 count
public:
    explicit StringRep(const char* s = 0) : count(1), rep(0) {
        if (s) { 
            int n = (int)strlen(s); 
            rep = new char[n + 1]; 
            memcpy(rep, s, n + 1); 
        }
    }
    StringRep(const StringRep& r) : count(1), rep(0) {
        if (r.rep) { 
            int n = (int)strlen(r.rep); 
            rep = new char[n + 1]; 
            memcpy(rep, r.rep, n + 1); 
        }
    }
    ~StringRep() { delete[] rep; }
private:
    int count;                            // 有几个 String 指向我
    char* rep;                            // 真正放字符的缓冲区
};

String::String() : rep(new StringRep()) {}
String::String(const char* s) : rep(new StringRep(s)) {}
String::String(const String& s) : rep(s.rep) { ++rep->count; }
String::~String() { if (--rep->count == 0) delete rep; }

String& String::operator=(const String& s) {
    if (this != &s) {
        ++s.rep->count;                   // 先加新的
        if (--rep->count == 0) delete rep;   // 再减旧的
        rep = s.rep;
    }
    return *this;
}

void String::clone_if_shared() {
    if (rep->count > 1) {                 // 还有别人在用？
        //StringRep* copy = new StringRep(*rep);   // 复制一份给自己，count 从 1 起
        //--rep->count;                     // 我脱离共享
        //rep = copy;
    }
}

char& String::operator[](int i) { clone_if_shared(); return rep->rep[i]; }
const char& String::operator[](int i) const { return rep->rep[i]; }
const char* String::c_str() const { return rep->rep; }
int String::use_count() const { return rep->count; }

