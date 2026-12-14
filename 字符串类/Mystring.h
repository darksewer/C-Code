#pragma once
#include <cstring>
#include <cstddef>
#include <cstdlib>

class Mystring {
public:
    Mystring(const char* data = nullptr);
    Mystring(const Mystring& str);
    Mystring& operator=(const Mystring& str);
    const char* get_c_str() const { return m_data; }
    ~Mystring();

private:
    char* m_data;
    //inline static int count = 10;
};

std::ostream& operator<<(std::ostream&out,const Mystring &str)
{
    out << str.get_c_str();
    return out;
}

inline Mystring::Mystring(const char* data) {
    if (data) {
        m_data = new char[strlen(data) + 1];
        strcpy(m_data, data);
    }
    else {
        m_data = new char[1];
        m_data[0] = '\0';
    }
}

inline Mystring::Mystring(const Mystring& str) {
    size_t len = strlen(str.get_c_str());
    m_data = new char[len + 1];
    strcpy(m_data, str.get_c_str());
}

inline Mystring& Mystring::operator=(const Mystring& str) {
    if (this == &str) {
        return *this;
    }

    char* new_data = new char[strlen(str.get_c_str()) + 1];
    strcpy(new_data, str.get_c_str());

    delete[] m_data;
    m_data = new_data;

    return *this;
}

inline Mystring::~Mystring() {
    delete[] m_data;
}
