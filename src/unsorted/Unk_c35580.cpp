// Scope: common
//
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_64a890.h"

struct Unk_c35580_Self {
    u64 _0[0x1];
    Unk_239a418_Allocator* field_8;
    u8 _10[0xf8];
    Unk_239a418_Ref<Unk_239ea00> field_108;
    Unk_239a418_Ref<Unk_239a418> field_110;
    u8 _118[0x8];
    void* field_120;
};
PKMN_OFFSET_ASSERT(Unk_c35580_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_c35580_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_c35580_Self, field_120, 0x120);

bool Unk_c545c0(u64, u32);
void Unk_c55af0(void*, u32, void*, void*, void*, u64, u64);

template <class T>
inline void* Unk_c35580_ByValue(T value) {
    return &value;
}

// 0x7100c35580
bool Unk_c35580(void* a0) {
    Unk_c35580_Self* self = static_cast<Unk_c35580_Self*>(a0);
    if (!Unk_c545c0(reinterpret_cast<u64>(self->field_120), 0))
        return false;
    self->field_108 = Unk_239a418_Ref<Unk_239ea00>(
        Unk_New().Create<Unk_239ea00>(self->field_8, reinterpret_cast<u64>(self->field_8)));
    Unk_64a890_Params params;
    self->field_108.m_ptr->Unk_SetUp(params, self->field_8);
    Unk_c55af0(self->field_120, 0, Unk_c35580_ByValue(self->field_108),
               Unk_c35580_ByValue(self->field_110),
               Unk_c35580_ByValue(Unk_239a418_Ref<Unk_239a418>()), 0,
               reinterpret_cast<u64>(self->field_8));
    return true;
}
