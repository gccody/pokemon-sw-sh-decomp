// Scope: common
// A lock of a weak handle as Unk_23d11e8, the call of a callable that
// 0x7100b5ee20 sets up, and Unk_b6f8c0 (src/unsorted/Unk_136af10.h): a
// record of 16 IDs (the empty one is what 0x7100b72950 returns, a static
// hashed name), a flag, a three-character code and a seed for the IDs left
// empty. Placeholder names: rename once the classes are known.
#include <cstring>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

// The static name 0x7100b72950 returns: its hash first.
struct Unk_b72950_Name {
    u64 field_0;
};
const Unk_b72950_Name* Unk_b72950();

struct Unk_67bdb0;
struct Unk_67bdc0;
struct Unk_67be60;
// src/unsorted/leaf/Unk_67bdb0.cpp: a string of u16 units and its length
// (kept as 32 bits by its callers).
u64 Unk_67bdb0_getField58(const Unk_67bdb0* self);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0* self);
// src/battle/battle_engine/Unk_137b540.cpp: copies a string of u16 units.
u32 Unk_67be60_call(Unk_67be60* self, const u16* value);
// src/unsorted/Unk_67c530.cpp: UTF-16 to UTF-8 and back.
u64 Unk_67c7e0(char* dst, u64 dstSize, const u16* src, u64 srcCount);
u64 Unk_67c910(u16* dst, u64 dstSize, const char* src, u64 srcSize);

struct Unk_b6f8c0 {
    Unk_b6f8c0();
    bool Unk_b6f920(const Unk_b6f8c0& other) const;
    Unk_b6f8c0& Unk_b6fa40();
    u32 Unk_b6fa70(Unk_67be60* target) const;
    void Unk_b6fad0(const Unk_67bdb0* source);
    void Unk_b6fb70(s32 index, u64 id);
    void Unk_b70d80();

    u8 field_0;
    char field_1[3];
    u16 field_4;
    u16 field_6;
    u64 field_8[16];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_88, 0x88);
PKMN_SIZE_ASSERT(Unk_b6f8c0, 0x90);

// 0x7100b6fbf0: the ID for an empty entry, from the seed.
u64 Unk_b6fbf0(u64* seed, Unk_b6f8c0* self, s32 index);

// The type getters the lock inlines, under Unk_27d8528's (out of line).
struct Unk_27d8528 {
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_27d85b8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8528::Unk_GetType());
        return &type;
    }
};

struct Unk_23d0db0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d85b8::Unk_GetType());
        return &type;
    }
};

// vtable 0x71023d11f8 (src/unsorted/types/Unk_b76080.cpp).
class Unk_23d11e8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d0db0::Unk_GetType());
        return &type;
    }
};

// 0x7100b6f5f0
template Unk_239a418_Ref<Unk_23d11e8> Unk_Lock<Unk_23d11e8>(Unk_239a418_Handle*);

// A resource's loaded file, at +0x190 of the objects below.
struct Unk_b6f7c0_Resource : public Unk_239a418 {
    u8 _60[0x130];
    const u8* field_190;
};
PKMN_OFFSET_ASSERT(Unk_b6f7c0_Resource, field_190, 0x190);

// 0x71005e3870: a resource's file, with a weak reference to the resource
// (its handle). Its destructor is declared: it has no move assignment, an
// assignment from a temporary copies (adding a reference).
class Unk_5e3870 {
public:
    Unk_5e3870(Unk_239a418* owner, const u8* data);
    ~Unk_5e3870() = default;

    const u8* field_0;
    Unk_239a418_Ref<Unk_239a418_Handle> field_8;
};
PKMN_SIZE_ASSERT(Unk_5e3870, 0x10);

struct Unk_b6f7c0_200 {
    u8 _0[0x138];
    Unk_b6f7c0_Resource* field_138;
};
PKMN_OFFSET_ASSERT(Unk_b6f7c0_200, field_138, 0x138);

// What the callable's storage keeps the address of.
struct Unk_b6f7c0_Target {
    u8 _0[0x60];
    u32 field_60;
    u8 _64[0x58];
    bool field_bc;
    bool field_bd;
    u8 _be[0x1a];
    Unk_b6f7c0_Resource* field_d8;
    u8 _e0[0x100];
    Unk_5e3870 field_1e0;
    u8 _1f0[0x10];
    Unk_b6f7c0_200* field_200;
};
PKMN_OFFSET_ASSERT(Unk_b6f7c0_Target, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_b6f7c0_Target, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_b6f7c0_Target, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_b6f7c0_Target, field_200, 0x200);

// 0x7100b6f7c0
// The call 0x7100b5ee20 stores (with its storage, which keeps the target's
// address): takes field_d8's file with a weak reference, then the count of the
// vector in field 2 of the root table of field_200's file (read without
// checks).
void Unk_b6f7c0(void* storage) {
    Unk_b6f7c0_Target* self = *static_cast<Unk_b6f7c0_Target**>(storage);
    self->field_1e0 = Unk_5e3870(self->field_d8, self->field_d8->field_190);

    const u8* data = self->field_200->field_138->field_190;
    const u8* root = data + *reinterpret_cast<const u32*>(data);
    const u8* vtable = root - *reinterpret_cast<const s32*>(root);
    const u8* field = root + *reinterpret_cast<const u16*>(vtable + 8);
    const u8* vector = field + *reinterpret_cast<const u32*>(field);
    u32 count = *reinterpret_cast<const u32*>(vector);

    self->field_bc = true;
    self->field_60 = count;
    if (count == 0)
        self->field_bd = true;
}

// 0x7100b6f8c0
Unk_b6f8c0::Unk_b6f8c0() : field_0(0), field_6(0) {
    u64 empty = Unk_b72950()->field_0;
    field_4 = 0;
    for (u64& id : field_8)
        id = empty;
    field_88 = empty;
}

// 0x7100b70440 (src/unsorted/lifted/Unk_b70440.cpp): fills the empty IDs from
// the seed.
void Unk_b70440(void*, void*, void*);

// 0x7100b70d80: the class's reset: a new one with a constant seed, its IDs
// filled from it.
void Unk_b6f8c0::Unk_b70d80() {
    bool flag;
    u64 seed;
    Unk_b6f8c0 result;
    flag = true;
    seed = 0xeccce1e75b698c;
    result.field_0 = flag;
    result.field_88 = seed;
    Unk_b70440(&result, &seed, &flag);
    std::memcpy(result.field_1, "000", sizeof(result.field_1));
    *this = result;
}

// 0x7100b6f920
bool Unk_b6f8c0::Unk_b6f920(const Unk_b6f8c0& other) const {
    if (field_0 != other.field_0)
        return false;
    for (s32 i = 0; i < 16; i++) {
        if (field_8[i] != other.field_8[i])
            return false;
    }
    return true;
}

// 0x7100b6fa40
Unk_b6f8c0& Unk_b6f8c0::Unk_b6fa40() {
    field_8[15] = Unk_b72950()->field_0;
    return *this;
}

// 0x7100b6fa70
u32 Unk_b6f8c0::Unk_b6fa70(Unk_67be60* target) const {
    char code[4];
    std::memcpy(code, field_1, sizeof(field_1));
    code[3] = 0;
    u16 name[4];
    Unk_67c910(name, 4, code, std::strlen(code));
    return Unk_67be60_call(target, reinterpret_cast<const u16*>(name));
}

// 0x7100b6fad0
void Unk_b6f8c0::Unk_b6fad0(const Unk_67bdb0* source) {
    char code[4] = {};
    const u16* name = reinterpret_cast<const u16*>(Unk_67bdb0_getField58(source));
    Unk_67c7e0(code, 4, name, Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(source)));
    std::memcpy(field_1, code, sizeof(field_1));
}

// 0x7100b6fb70
// An empty ID is replaced with one from the seed, except at 6, 7, 8, 10 and 14.
void Unk_b6f8c0::Unk_b6fb70(s32 index, u64 id) {
    if (id == Unk_b72950()->field_0) {
        switch (index) {
            case 6:
            case 7:
            case 8:
            case 10:
            case 14:
                break;
            default:
                id = Unk_b6fbf0(&field_88, this, index);
                break;
        }
    }
    field_8[index] = id;
}
