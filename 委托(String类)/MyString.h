#pragma once

class StringRep;                          // 前置声明，Body 长什么样客户看不到

class String {
public:
    String();
    String(const char* s);
    String(const String& s);
    String& operator=(const String& s);
    ~String();

    char& operator[](int i);
    const char& operator[](int i) const;
    const char* c_str() const;
    int use_count() const;                // 只是为了看引用计数，真实项目不暴露
private:
    void clone_if_shared();
    StringRep* rep;                       // 唯一的数据成员
};
