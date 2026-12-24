// Scope: common
#include <types.h>
struct Unk_14cae50;
struct Unk_ac3290_Self_708;
struct Unk_ac3290_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x648];
    Unk_ac3290_Self_708* field_708;
    void* field_710;
    u8 _718[0xa8];
    void* field_7c0;
    void* field_7c8;
    void* field_7d0;
};
PKMN_OFFSET_ASSERT(Unk_ac3290_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ac3290_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_ac3290_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_ac3290_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_ac3290_Self, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_ac3290_Self, field_7d0, 0x7d0);
struct Unk_ac3290_Self_708 {
    u64 _0[0x24];
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_ac3290_Self_708, field_120, 0x120);
bool Unk_e7ea20(void*);
bool Unk_e76980(void*);
bool Unk_ec88c0(u64);
bool Unk_14cae50_call(const Unk_14cae50*);
inline bool Unk_e7ea20_orNull(void* p) {
    if (p == nullptr) {
        return true;
    }
    return Unk_e7ea20(p);
}

// 0x7100ac3290
bool Unk_ac3290(void* a0) {
    Unk_ac3290_Self* self = static_cast<Unk_ac3290_Self*>(a0);
    void* p0 = self->field_b8;
    bool v0 = Unk_e7ea20_orNull(p0);
    s32 v1 = v0 & Unk_e76980(self->field_710);
    s32 v2 = v1 & Unk_ec88c0(self->field_708->field_120);
    s32 v3 = v2 & Unk_14cae50_call(static_cast<const Unk_14cae50*>(self->field_7c0));
    s32 v4 = v3 & Unk_14cae50_call(static_cast<const Unk_14cae50*>(self->field_7c8));
    return (v4 & Unk_14cae50_call(static_cast<const Unk_14cae50*>(self->field_7d0))) != 0;
}
