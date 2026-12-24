// Copyright Nuuby. All Rights Reserved.

#include <TDF/include/tdfstring.h>

// @TODO make a base tdf file for includes
#include <string.h>

namespace TDF
{
static char EMPTY_STRING = '\0';

TdfString::TdfString(void* allocator)
    : m_string(&EMPTY_STRING)
    , m_length(0)
    , m_ownsMemory(0)
    , m_allocator(allocator)
{}

TdfString::TdfString(const char* value, void* allocator)
    : m_string(&EMPTY_STRING)
    , m_length(0)
    , m_ownsMemory(0)
    , m_allocator(allocator)
{
    set(value, 0);
}

TdfString::TdfString(const TdfString& value, void* allocator)
    : m_string(&EMPTY_STRING)
    , m_length(0)
    , m_ownsMemory(0)
    , m_allocator(allocator)
{
    set(value.m_string, value.length());
}

void TdfString::set(const char* value, uint32_t length)
{
    if (!value || !*value)
    {
        release();
        return;
    }

    uint32_t len = length ? length : static_cast<uint32_t>(strlen(value));

    if (m_ownsMemory && len <= m_length)
    {
        memmove(m_string, value, len);
    }
    else
    {
        char* buffer = m_allocator ? ALLOC(m_allocator, len + 1) : m_string;
        if (!buffer)
        {
            return;
        }

        memcpy(buffer, value, len);
        release();

        m_string = buffer;
        m_ownsMemory = true;
    }

    m_length = len;
    m_string[m_length] = '\0';
}

void TdfString::release()
{
    if (m_ownsMemory)
    {
        if (m_string && m_string != &EMPTY_STRING)
        {
            // Deallocates using the user-defined allocator
            if (m_allocator)
            {
                DEALLOC(m_allocator, m_string, 0);
            }
        }
    }

    m_string = &EMPTY_STRING;
    m_length = 0;
    m_ownsMemory = false;
}
}