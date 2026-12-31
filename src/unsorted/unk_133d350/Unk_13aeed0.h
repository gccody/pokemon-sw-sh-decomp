#pragma once
// What the script commands of src/unsorted/unk_133d350/Unk_13aeed0.cpp and
// src/unsorted/Unk_13af6e0.cpp share: the script, its owner, and its string
// argument as a string object. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_236d838;
struct Unk_23a8100_Self;
struct Unk_66efd0;

// What 0x71005cff50 makes, read without its destructor (as in
// src/unsorted/Unk_13b1210.cpp, whose 0x71013b1210 is inlined here).
struct Unk_13aeed0_Local {
    ~Unk_13aeed0_Local() {}

    Unk_239a418* field_0;
};

Unk_13aeed0_Local Unk_5cff50(Unk_236d838* self, const char* str);
Unk_239a418* Unk_5e6770();
extern "C" void amx_GetAddr(Unk_66efd0* self, s64 index, u64** out);
extern "C" void amx_GetString(void* dst, const u64* src, u32 wide, u64 size);
Unk_239a418_Ref<Unk_239a418> Unk_13b17e0(void* self, void* name, void* key);
u32 Unk_794330(Unk_23a8100_Self* self, const void* name);
bool Unk_794220(Unk_23a8100_Self* self, const Unk_5cfaf0_Name* group, const Unk_5cfaf0_Name* name);
bool Unk_794490_call(void* self, void* group, void* name);
class Unk_23a8100 {
public:
    bool vf3(u64 name, u32 time, f32 value);
};
struct Unk_23a8158;
bool Unk_793ea0(Unk_23a8158* self, const void* arg1, u64 arg2, u64 arg3);
u32 Unk_794040(void* handle, void* name);

extern void* Unk_24ba100;
// The hash of no name.
extern const u64 Unk_1b14200;

struct Unk_24ba4f0_Data_0 {
    u8 _0[0x108];
    u8 field_108[8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);

extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

struct Unk_13aeed0_Owner {
    u8 _0[0x348];
    u32 field_348;
    u8 _34c[0x1cc];
    Unk_23a8158* field_518;
};
PKMN_OFFSET_ASSERT(Unk_13aeed0_Owner, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_13aeed0_Owner, field_348, 0x348);

// The script: a packed struct, its owner at +0x84.
struct __attribute__((packed)) Unk_13aeed0_Script {
    u8 _0[0x84];
    Unk_13aeed0_Owner* field_84;
};
PKMN_OFFSET_ASSERT(Unk_13aeed0_Script, field_84, 0x84);

struct Unk_13aeed0_Args {
    s64 field_0;
    s64 field_8;
};

// The reference count, through its interface.
class Unk_13aeed0_Count {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

static inline Unk_239a418* Unk_13aeed0_Find(const char* name) {
    Unk_13aeed0_Local text = Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), name);
    return text.field_0;
}

// The script's string argument.
static inline Unk_239a418_Ref<Unk_239a418> Unk_13aeed0_Text(Unk_66efd0* self, s64 index) {
    char name[0x80] = {};
    u64* ptr = nullptr;
    amx_GetAddr(self, index, &ptr);
    amx_GetString(name, ptr, 0, sizeof(name));
    Unk_239a418_Ref<Unk_239a418> result;
    if (name[0] != '\0') {
        result.m_ptr = Unk_13aeed0_Find(name);
    } else {
        Unk_239a418* text = Unk_5e6770();
        if (text != nullptr)
            reinterpret_cast<Unk_13aeed0_Count*>(reinterpret_cast<u8*>(text) + 0x48)->vf2();
        result.m_ptr = text;
    }
    return result;
}

// A temporary name, to pass its address.
static inline const Unk_5cfaf0_Name& Unk_NameOf(const Unk_5cfaf0_Name& name) {
    return name;
}
