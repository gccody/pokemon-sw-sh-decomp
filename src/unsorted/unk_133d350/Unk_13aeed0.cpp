// Scope: common
//
// Script commands that take a string: one that starts what it names, and keeps
// what it gets for the script's owner, and one that asks if the owner has an
// object of that name. Placeholder names: rename once the classes are known.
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
void Unk_66efe0(Unk_66efd0* self, s64 index, u64** out);
void Unk_66f050(void* dst, const u64* src, u32 wide, u64 size);
Unk_239a418_Ref<Unk_239a418> Unk_13b17e0(void* self, void* name, void* key);
u32 Unk_794330(Unk_23a8100_Self* self, const void* name);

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
};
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
    Unk_66efe0(self, index, &ptr);
    Unk_66f050(name, ptr, 0, sizeof(name));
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

// 0x71013aeed0
u64 Unk_13aeed0(void* a0, void* a1) {
    Unk_13aeed0_Script* self = static_cast<Unk_13aeed0_Script*>(a0);
    Unk_239a418_Ref<Unk_239a418> text = Unk_13aeed0_Text(
        static_cast<Unk_66efd0*>(a0), static_cast<const Unk_13aeed0_Args*>(a1)->field_8);
    u32 id = Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                        &static_cast<const Unk_5cfaf0_Name&>(
                            reinterpret_cast<const Unk_d0c0_String&>(text).Unk_5cfaf0()));
    self->field_84->field_348 = id;
    return id;
}

struct Unk_13b0500_Args {
    u64 field_0;
    u64 field_8;
    s64 field_10;
};

// 0x71013b0500 (Shield 0x71013b0530)
u64 Unk_13b0500(void* a0, void* a1) {
    Unk_13aeed0_Script* self = static_cast<Unk_13aeed0_Script*>(a0);
    const Unk_13b0500_Args* args = static_cast<const Unk_13b0500_Args*>(a1);
    u64 key = args->field_8;
    Unk_239a418_Ref<Unk_239a418> text =
        Unk_13aeed0_Text(static_cast<Unk_66efd0*>(a0), args->field_10);
    Unk_239a418_Ref<Unk_239a418> found = Unk_13b17e0(
        self->field_84,
        const_cast<u64*>(text.m_ptr != nullptr ? reinterpret_cast<const u64*>(
                                                     reinterpret_cast<u8*>(text.m_ptr) + 0x58)
                                               : &Unk_1b14200),
        &key);
    return found.m_ptr != nullptr;
}
