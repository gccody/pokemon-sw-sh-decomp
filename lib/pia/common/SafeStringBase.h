#pragma once
// RTTI N4pead14SafeStringBaseIcEE: a string that's kept elsewhere. Its members: lib/nx_middleware/class/pead_SafeStringBase_char.cpp.
#include <types.h>

namespace pead {
template <typename T>
class SafeStringBase;

template <>
class SafeStringBase<char> {
public:
    SafeStringBase(const char* string) : m_string(string) {}
    virtual ~SafeStringBase() {}
    virtual void vf2(const SafeStringBase& other);
    virtual void vf3() const;

    const char* m_string;
};
PKMN_SIZE_ASSERT(SafeStringBase<char>, 0x10);
}  // namespace pead
