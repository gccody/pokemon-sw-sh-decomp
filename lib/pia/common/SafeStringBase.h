#pragma once
// RTTI N4pead14SafeStringBaseIcEE: a string that's kept elsewhere. Its members: lib/nx_middleware/class/pead_SafeStringBase_char.cpp.
#include <types.h>

extern const char Unk_1f44105;  // the terminator

namespace pead {
template <typename T>
class SafeStringBase {
public:
    class iterator {
    public:
        iterator(const SafeStringBase* string, s32 index) : m_text(string), m_index(index) {}
        bool operator==(const iterator& other) const { return m_text == other.m_text && m_index == other.m_index; }
        bool operator!=(const iterator& other) const { return !(*this == other); }
        iterator& operator++() {
            ++m_index;
            return *this;
        }
        const T& operator*() const { return m_text->at(m_index); }

    private:
        const SafeStringBase* m_text;
        s32 m_index;
    };

    SafeStringBase(const T* string) : m_string(string) {}
    virtual ~SafeStringBase() {}
    virtual SafeStringBase& vf2(const SafeStringBase& other);  // assigns
    virtual void vf3() const {}  // makes sure it's terminated

    const T* cstr() const {
        vf3();
        return m_string;
    }

    s32 calcLength() const {
        const T* string = cstr();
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
    const T& at(s32 index) const {
        s32 length = calcLength();
        if (index < 0 || length < index) {
            return Unk_1f44105;
        }
        return m_string[index];
    }

    bool include(const T& c) const {
        const T* string = cstr();
        for (s32 i = 0; i <= 0x80000; ++i) {
            if (string[i] == Unk_1f44105) {
                return false;
            }
            if (string[i] == c) {
                return true;
            }
        }
        return false;
    }

    iterator begin() const { return iterator(this, 0); }
    // (After the terminator.)
    iterator end() const { return iterator(this, calcLength() + 1); }

    // As strncmp.
    s32 compare(const SafeStringBase& other, s32 count) const {
        const T* a = cstr();
        const T* b = other.cstr();
        if (a == b) {
            return 0;
        }
        for (s32 i = 0; i < count; ++i) {
            if (a[i] == Unk_1f44105) {
                return b[i] == Unk_1f44105 ? 0 : -1;
            }
            if (b[i] == Unk_1f44105) {
                return 1;
            }
            if (a[i] < b[i]) {
                return -1;
            }
            if (a[i] > b[i]) {
                return 1;
            }
        }
        return 0;
    }

    // What's from `index` on.
    SafeStringBase part(s32 index) const;

    const T* m_string;
};
PKMN_SIZE_ASSERT(SafeStringBase<char>, 0x10);

// 0x710171b250
template <>
SafeStringBase<char>& SafeStringBase<char>::vf2(const SafeStringBase<char>& other);

// 0x71027fbb70: "", for a part that's past the end.
extern const SafeStringBase<char> Unk_27fbb70;

template <typename T>
inline SafeStringBase<T> SafeStringBase<T>::part(s32 index) const {
    s32 length = calcLength();
    if (index < 0 || length < index) {
        return SafeStringBase(Unk_27fbb70.m_string);
    }
    return SafeStringBase(m_string + index);
}

// RTTI N4pead8INamableE: a base of Thread and Heap, at 0x20 (no vtable of its own).
class INamable {
public:
    explicit INamable(const SafeStringBase<char>& name) : m_name(name) {}

    const SafeStringBase<char>& Unk_name() const { return m_name; }

    SafeStringBase<char> m_name;
};
PKMN_SIZE_ASSERT(INamable, 0x10);
}  // namespace pead
