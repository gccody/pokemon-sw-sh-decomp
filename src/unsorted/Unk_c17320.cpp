// Scope: common
//
// Placeholder names: rename once the classes are known.
#include <new>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_64a890.h"
#include "unsorted/registry/Unk_7be640.h"

// 0x71027d91a8: two pools and the memory each is in.
struct Unk_27d91a8_Data {
    u64 field_0;
    Unk_7be720_Entry field_8[2];
};
PKMN_OFFSET_ASSERT(Unk_27d91a8_Data, field_8, 0x8);
extern Unk_27d91a8_Data* Unk_27d91a8;

inline Unk_239f910* Unk_c17320_Make(u32 index, u64 size, Unk_239a418_Allocator* const& owner) {
    Unk_7be720_Entry& record = Unk_27d91a8->field_8[index];
    Unk_239a418_Allocator* heap = owner;
    record.field_8 = reinterpret_cast<Unk_239f910_Base*>(heap);
    record.field_18 = size;
    record.field_10 = heap->vf2(size, 8);
    if (!record.field_10)
        record.field_8->vf23();
    Unk_239f910* pool =
        new (record.field_10) Unk_239f910(static_cast<u8*>(record.field_10) + sizeof(Unk_239f910),
                                          size - sizeof(Unk_239f910), nullptr);
    record.field_0 = pool;
    return pool;
}

class Unk_23dc5b8 : public Unk_239a418 {
public:
    Unk_23dc5b8(u64, u64);

    u8 _60[0x1c];
    u32 field_7c;
    alignas(16) u8 _80[0xad40 - 0x80];
};
PKMN_SIZE_ASSERT(Unk_23dc5b8, 0xad40);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_7c, 0x7c);

// Nothing sets what it's passed.
struct Unk_969be0_Key {
    void* field_0;
};
struct Unk_969be0_Result {
    u8 _0[0x3a0];
    Unk_239a418_Ref<Unk_239ea00> field_3a0;
    u8 _3a8[0x40];
    Unk_239a418_Ref<Unk_23dc5b8> field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_969be0_Result, field_3e8, 0x3e8);
extern void* Unk_27d6158;
void* Unk_969be0(void* self, void* key);
inline Unk_969be0_Result* Unk_c17320_Find() {
    Unk_969be0_Key key;
    return static_cast<Unk_969be0_Result*>(Unk_969be0(Unk_27d6158, &key));
}

struct Unk_c17320_Self {
    u64 _0[0x12];
    Unk_239a418_Allocator* field_90;
    u8 _98[0x6e0];
    Unk_239a418_Ref<Unk_239ea00> field_778;
    Unk_239a418_Ref<Unk_23dc5b8> field_780;
    u32 field_788;
    bool field_78c;
    u8 field_78d;
};
PKMN_OFFSET_ASSERT(Unk_c17320_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c17320_Self, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_c17320_Self, field_78d, 0x78d);
struct Unk_c17320_Arg1 {
    u8 _0[0x430];
    u8 field_430;
};

struct Unk_c5a8d0;
void Unk_c55e00(u64, void*, u64);
void Unk_c5a8d0_set(Unk_c5a8d0*, bool);
void Unk_c5ac60(void*, u32, u32);

template <class T>
inline void* Unk_c17320_ByValue(T value) {
    return &value;
}

// 0x7100c17320
void Unk_c17320(void* a0, void* a1) {
    Unk_c17320_Self* self = static_cast<Unk_c17320_Self*>(a0);
    Unk_239a418_Ref<Unk_23dc5b8>& drawn = self->field_780;
    if (Unk_969be0_Result* found = Unk_c17320_Find()) {
        self->field_778 = Unk_239a418_Ref<Unk_239ea00>(found->field_3a0);
        self->field_780 = Unk_239a418_Ref<Unk_23dc5b8>(found->field_3e8);
        self->field_78c = true;
    } else {
        Unk_239f910* pool0 = Unk_c17320_Make(0, 0x1c800, self->field_90);
        Unk_239f910* pool1 = Unk_c17320_Make(1, 0x5800, self->field_90);
        self->field_780 = Unk_239a418_Ref<Unk_23dc5b8>(Unk_New().Create<Unk_23dc5b8>(
            self->field_90, reinterpret_cast<u64>(pool0), reinterpret_cast<u64>(pool1)));
        self->field_778 = Unk_239a418_Ref<Unk_239ea00>(Unk_New().Create<Unk_239ea00>(
            self->field_90, reinterpret_cast<const u64&>(self->field_90)));
        Unk_64a890_Params params;
        self->field_778.m_ptr->Unk_SetUp(params, self->field_90);
        Unk_c55e00(reinterpret_cast<u64>(self->field_780.m_ptr),
                   Unk_c17320_ByValue(self->field_778), reinterpret_cast<u64>(self->field_90));
        self->field_78c = false;
    }
    self->field_78d = static_cast<Unk_c17320_Arg1*>(a1)->field_430;
    self->field_788 = drawn.m_ptr->field_7c;
    Unk_c5a8d0_set(reinterpret_cast<Unk_c5a8d0*>(drawn.m_ptr), false);
    Unk_c5ac60(drawn.m_ptr, 0, 0);
    Unk_c5ac60(drawn.m_ptr, 4, 0);
    Unk_c5ac60(drawn.m_ptr, 1, 0);
    Unk_c5ac60(drawn.m_ptr, 2, 0);
    Unk_c5ac60(drawn.m_ptr, 3, 0);
}
