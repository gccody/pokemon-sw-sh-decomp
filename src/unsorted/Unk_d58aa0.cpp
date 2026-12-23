// Scope: common
#include <types.h>
struct Unk_d58aa0_Self_5d8;
struct Unk_d58aa0_Self {
    u64 _0[0xbb];
    Unk_d58aa0_Self_5d8* field_5d8;
    u8 _5e0[0x318];
    void* field_8f8;
};
PKMN_OFFSET_ASSERT(Unk_d58aa0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_d58aa0_Self, field_8f8, 0x8f8);
struct Unk_d58aa0_Self_5d8 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_d58aa0_Self_5d8, field_170, 0x170);
bool Unk_cef260(void*);
bool Unk_c61b00(void*);

inline u8 Unk_d58aa0_GetOr1(const Unk_d58aa0_Self_5d8* p) {
    return p != nullptr ? p->field_170 : 1;
}
// 0x7100d58aa0
bool Unk_d58aa0(void* a0) {
    Unk_d58aa0_Self* self = static_cast<Unk_d58aa0_Self*>(a0);
    if (!Unk_cef260(self))
        return false;
    if (!Unk_d58aa0_GetOr1(self->field_5d8))
        return false;
    if (self->field_8f8 != nullptr && !Unk_c61b00(self->field_8f8))
        return false;
    return true;
}
