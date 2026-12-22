// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_169ad60;
struct Unk_169ad60_arg1;
struct Unk_1733d50;
struct Unk_1733d50_arg1;
namespace nn { namespace pia { namespace session { struct SessionSearchCriteria; } } }
struct nn::pia::session::SessionSearchCriteria {
    void vf3();
    ~SessionSearchCriteria();
    u32 _0[0x5];
    u32 field_14;
    u16 field_18;
    u8 _1a[0x6];
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_14, 0x14);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_28, 0x28);
struct Unk_1686c60_Self {
    u32 _0[0x5];
    u16 field_14;
    u16 field_16;
    u8 field_18;
    u8 field_19;
    u8 _1a[0x6];
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1686c60_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1686c60_Self, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_1686c60_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1686c60_Self, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_1686c60_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1686c60_Self, field_28, 0x28);
struct Unk_1686c60_Arg1 {
    u32 _0[0x5];
    u16 field_14;
    u16 field_16;
    u8 field_18;
    u8 field_19;
    u8 _1a[0x6];
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1686c60_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1686c60_Arg1, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_1686c60_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1686c60_Arg1, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_1686c60_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1686c60_Arg1, field_28, 0x28);
bool Unk_169ad60_check(const Unk_169ad60*, Unk_169ad60_arg1*);
void Unk_1733d50_set(Unk_1733d50*, const Unk_1733d50_arg1*);

// 0x7101686c10
void Unk_1686c10(void* a0) {
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->vf3();
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_14 = static_cast<u32>(-1);
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_20 = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_28 = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_18 = 1;
}

// 0x7101686c50
bool Unk_1686c50(void* a0, void* a1) {
    if (a1 == nullptr) {
        return false;
    }
    return Unk_169ad60_check(static_cast<const Unk_169ad60*>(a0), static_cast<Unk_169ad60_arg1*>(a1));
}

// 0x7101686c60
Unk_1686c60_Self* Unk_1686c60(void* a0, void* a1) {
    Unk_1686c60_Self* self = static_cast<Unk_1686c60_Self*>(a0);
    Unk_1686c60_Arg1* p1_ = static_cast<Unk_1686c60_Arg1*>(a1);
    Unk_1733d50_set(reinterpret_cast<Unk_1733d50*>(self), reinterpret_cast<const Unk_1733d50_arg1*>(p1_));
    self->field_14 = p1_->field_14;
    self->field_16 = p1_->field_16;
    self->field_18 = p1_->field_18;
    self->field_19 = p1_->field_19;
    u64 v0 = p1_->field_20;
    u64 v1 = p1_->field_28;
    self->field_20 = v0;
    self->field_28 = v1;
    return self;
}

// 0x7101686cb0
void Unk_1686cb0(void* a0) {
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->~SessionSearchCriteria();
    operator delete(a0);
}
