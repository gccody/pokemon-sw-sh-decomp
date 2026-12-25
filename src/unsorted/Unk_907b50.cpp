// Scope: common
#include <types.h>
struct Unk_e83430;
struct Unk_e83850;
struct Unk_907b50_Self {
    u64 _0[0x2];
    void* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_907b50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_907b50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_907b50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_907b50_Self, field_28, 0x28);
struct Unk_907b50_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_907b50_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_907b50_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_907b50_Arg1, field_10, 0x10);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);

struct Unk_907b50_Keys {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
// 0x7100907b50
void Unk_907b50(void* a0, void* a1) {
    Unk_907b50_Self* self = static_cast<Unk_907b50_Self*>(a0);
    Unk_907b50_Arg1* p1_ = static_cast<Unk_907b50_Arg1*>(a1);
    reinterpret_cast<Unk_907b50_Keys&>(self->field_18) = *reinterpret_cast<Unk_907b50_Keys*>(p1_);
    void* p0 = self->field_10;
    u64 l0 = self->field_28;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p0), &l0);
    l0 = self->field_28;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
}
