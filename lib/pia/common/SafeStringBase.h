#pragma once
// RTTI N4pead14SafeStringBaseIcEE: a string that's kept elsewhere. Its members: lib/nx_middleware/class/pead_SafeStringBase_char.cpp.
#include <types.h>

extern const char Unk_1f44105;  // the terminator

namespace pead {
template <typename T>
class SafeStringBase;

template <>
class SafeStringBase<char> {
public:
    SafeStringBase(const char* string) : m_string(string) {}
    virtual ~SafeStringBase() {}
    virtual SafeStringBase& vf2(const SafeStringBase& other) {  // assigns
        m_string = other.m_string;
        return *this;
    }
    virtual void vf3() const {}  // makes sure it's terminated

    const char* cstr() const {
        vf3();
        return m_string;
    }

    s32 calcLength() const {
        const char* string = cstr();
        s32 i = 0;
        for (;;) {
            if (string[i] == Unk_1f44105) {
                return i;
            }
            if (i++ >= 0x80000) {
                break;
            }
        }
        return 0;
    }

    // The terminator past the end.
    const char& at(s32 index) const {
        s32 length = calcLength();
        if (index < 0 || length < index) {
            return Unk_1f44105;
        }
        return m_string[index];
    }

    const char* m_string;
};
PKMN_SIZE_ASSERT(SafeStringBase<char>, 0x10);
}  // namespace pead
