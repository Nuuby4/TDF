// Copyright Nuuby. All Rights Reserved

#pragma once

#include <stdint.h>
#include <string.h>

namespace TDF
{
#define ALLOC(alloc, size) ((char*)(*(void* (***)(void*, size_t))(alloc))[0x10 / sizeof(void*)]((alloc), (size)))
#define DEALLOC(alloc, ptr, size) ((char*)(*(void* (***)(void*, char*, uint32_t))(alloc))[0x18 / sizeof(void*)]((alloc), (ptr), (size)))

class TdfString
{
public:
    TdfString(void* allocator = nullptr);
    TdfString(const TdfString& value, void* allocator = nullptr);
    TdfString(const char* value, void* allocator = nullptr);

    TdfString(const TdfString& value)
        : TdfString(value, value.m_allocator)
    {}

    ~TdfString()
    { 
        release(); 
    }

    void release();
    void set(const char* value, uint32_t length = 0);

    TdfString& operator=(const char* value) 
    {
        set(value);
        return *this;
    }

    TdfString& operator=(const TdfString& value)
    {
        set(value.m_string, value.m_length);
        return *this;
    }

    bool operator<(const TdfString& cmp) const 
    {
        return strcmp(m_string, cmp.m_string) < 0;
    }

    bool operator==(const TdfString& cmp) const 
    {
        return strcmp(m_string, cmp.m_string) == 0;
    }

    uint32_t length() const
    {
        return m_length;
    }

    bool isempty() const
    {
        return (m_length == 0);
    }

    const char* c_str() const
    {
        return m_string;
    }
private:
    char* m_string;             // 0x00
    uint32_t m_length;          // 0x08
    bool m_ownsMemory;          // 0x0C
    void* m_allocator;          // 0x10
};
} // namespace TDF
