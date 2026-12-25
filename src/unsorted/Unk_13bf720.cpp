// Scope: common
// Four calls of a script that name something: the name's string is looked up by
// its index, and the call gets the string's hash, characters and count.
#include <types.h>

#include "unsorted/Unk_5e20.h"

struct Unk_66efd0;

// As Unk_5e20_StringRef, but cleared when it goes.
class Unk_13bf720_StringRef {
public:
    Unk_13bf720_StringRef() : m_ptr(nullptr) {}
    explicit Unk_13bf720_StringRef(Unk_2399470* ptr) : m_ptr(ptr) {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    ~Unk_13bf720_StringRef() {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
    }
    Unk_13bf720_StringRef& operator=(const Unk_d0c0_String& str) {
        Unk_13bf720_StringRef copy(str.m_ptr);
        Unk_2399470* old = m_ptr;
        m_ptr = copy.m_ptr;
        copy.m_ptr = old;
        return *this;
    }

    Unk_2399470* m_ptr;
};

// A string's name, as Unk_5e20_Name.
struct Unk_13bf720_Name {
    Unk_13bf720_Name(u64 hash, const char* chars, u64 length, const Unk_d0c0_String& str)
        : field_0(hash), field_8(chars), field_10(length) {
        field_18 = str;
    }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13bf720_StringRef field_18;
};
PKMN_SIZE_ASSERT(Unk_13bf720_Name, 0x20);

// The call's arguments.
struct Unk_13bf720_Args {
    void* field_0;
    u64 field_8;
    s64 field_10;  // the string's index
    union {
        s64 field_18;
        f64 field_18_float;
    };
};
PKMN_OFFSET_ASSERT(Unk_13bf720_Args, field_18, 0x18);

Unk_d0c0_String Unk_13b1210(Unk_66efd0* strings, s64 index);
bool Unk_d21b60(void* key, void* name);
bool Unk_d21e40(void* key, u64 name, bool a2);
bool Unk_d22140(void* key, u64 name, u32 a2);
bool Unk_d22440(void* key, u64 name, f32 a2);

// 0x71013bf720
u64 Unk_13bf720(void* a0, void* a1) {
    const Unk_13bf720_Args* args = static_cast<Unk_13bf720_Args*>(a1);
    u64 key = args->field_8;
    Unk_d0c0_String str = Unk_13b1210(static_cast<Unk_66efd0*>(a0), args->field_10);
    Unk_13bf720_Name name(Unk_5e20_Hash(str), Unk_5e20_Chars(str), Unk_5e20_Length(str), str);
    return Unk_d21b60(&key, &name);
}

// 0x71013bf820
u64 Unk_13bf820(void* a0, void* a1) {
    const Unk_13bf720_Args* args = static_cast<Unk_13bf720_Args*>(a1);
    u64 key = args->field_8;
    Unk_d0c0_String str = Unk_13b1210(static_cast<Unk_66efd0*>(a0), args->field_10);
    const bool value = args->field_18 != 0;
    Unk_13bf720_Name name(Unk_5e20_Hash(str), Unk_5e20_Chars(str), Unk_5e20_Length(str), str);
    return Unk_d21e40(&key, reinterpret_cast<u64>(&name), value);
}

// 0x71013bf930
u64 Unk_13bf930(void* a0, void* a1) {
    const Unk_13bf720_Args* args = static_cast<Unk_13bf720_Args*>(a1);
    u64 key = args->field_8;
    Unk_d0c0_String str = Unk_13b1210(static_cast<Unk_66efd0*>(a0), args->field_10);
    const u32 value = args->field_18;
    Unk_13bf720_Name name(Unk_5e20_Hash(str), Unk_5e20_Chars(str), Unk_5e20_Length(str), str);
    return Unk_d22140(&key, reinterpret_cast<u64>(&name), value);
}

// 0x71013bfa40
u64 Unk_13bfa40(void* a0, void* a1) {
    const Unk_13bf720_Args* args = static_cast<Unk_13bf720_Args*>(a1);
    u64 key = args->field_8;
    Unk_d0c0_String str = Unk_13b1210(static_cast<Unk_66efd0*>(a0), args->field_10);
    const f32 value = args->field_18_float;
    Unk_13bf720_Name name(Unk_5e20_Hash(str), Unk_5e20_Chars(str), Unk_5e20_Length(str), str);
    return Unk_d22440(&key, reinterpret_cast<u64>(&name), value);
}
