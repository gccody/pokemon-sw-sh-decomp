// Scope: common
#include <types.h>
struct Unk_ebb1f0;
struct Unk_129fee0_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x648];
    void* field_708;
    void* field_710;
    void* field_718;
};
PKMN_OFFSET_ASSERT(Unk_129fee0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_129fee0_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_129fee0_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_129fee0_Self, field_718, 0x718);
bool Unk_e7ea20(void*);
bool Unk_14dba00(void*);
bool Unk_12983a0(void*);
bool Unk_ebb1f0_check(const Unk_ebb1f0*);
inline bool Unk_e7ea20_orNull(void* p) {
    if (p == nullptr) {
        return true;
    }
    return Unk_e7ea20(p);
}

// 0x710129fee0
bool Unk_129fee0(void* a0) {
    Unk_129fee0_Self* self = static_cast<Unk_129fee0_Self*>(a0);
    void* p0 = self->field_b8;
    bool v0 = Unk_e7ea20_orNull(p0);
    s32 v1 = v0 & Unk_14dba00(self->field_710);
    s32 v2 = v1 & Unk_12983a0(self->field_708);
    return (v2 & Unk_ebb1f0_check(static_cast<const Unk_ebb1f0*>(self->field_718))) != 0;
}
