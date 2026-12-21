// Copyright Nuuby. All Rights Reserved.

#include <TDF-Library/include/tdfstring.h>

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
    set(value, 0, 0);
}

TdfString::TdfString(const TdfString& value, void* allocator)
    : m_string(&EMPTY_STRING)
    , m_length(0)
    , m_ownsMemory(0)
    , m_allocator(allocator)
{
    set(value.m_string, value.length(), 0);
}

void TdfString::set(const char* value, uint32_t length, void* allocator)
{
    if (!value || !*value)
    {
        if (m_string != '\0')
        {
            release();
        }

        return;
    }

    if (value == m_string)
    {
        return;
    }

    uint32_t size = length ? length + 1 : strlen(value) + 1;

    if (!m_ownsMemory || m_string == &EMPTY_STRING || size - 1 > length)
    {
        release();

        m_ownsMemory = true;

        // Allocates using a user-defined allocator
        m_string = ALLOC(m_allocator, size);
    }

    memcpy(m_string, value, size);

    m_length = size - 1;
    m_string[m_length] = EMPTY_STRING;
}

void TdfString::release()
{
    if (m_ownsMemory)
    {
        if (m_string && m_string != &EMPTY_STRING)
        {
            // Deallocates using the user-defined allocator
            DEALLOC(m_allocator, m_string, 0);
        }
    }

    m_string = &EMPTY_STRING;
    m_length = 0;
    m_ownsMemory = false;
}
}