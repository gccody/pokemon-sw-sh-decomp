// Scope: common
#include <types.h>
struct Unk_14b03f0_Self_18;
struct Unk_14b03f0_Self_128;
struct Unk_14b03f0_Self_248;
struct Unk_14b03f0_Self_358;
struct Unk_14b03f0_Self {
    u64 _0[0x3];
    Unk_14b03f0_Self_18* field_18;
    u8 _20[0x108];
    Unk_14b03f0_Self_128* field_128;
    u8 _130[0x118];
    Unk_14b03f0_Self_248* field_248;
    u8 _250[0x108];
    Unk_14b03f0_Self_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_14b03f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14b03f0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14b03f0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_14b03f0_Self, field_358, 0x358);
struct Unk_14b03f0_Self_248 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_14b03f0_Self_248, field_170, 0x170);
struct Unk_14b03f0_Self_358 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_14b03f0_Self_358, field_170, 0x170);
struct Unk_14b03f0_Self_18 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_14b03f0_Self_18, field_170, 0x170);
struct Unk_14b03f0_Self_128 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_14b03f0_Self_128, field_170, 0x170);
bool Unk_14b5d60(u64, u32);
extern u64 Unk_24ba628;

template <class T>
inline bool Unk_On(const T* item) {
    return item != nullptr && item->field_170 != 0;
}

// 0x71014b03f0
bool Unk_14b03f0(void* a0) {
    Unk_14b03f0_Self* self = static_cast<Unk_14b03f0_Self*>(a0);
    bool ok = Unk_On(self->field_18);
    ok &= Unk_On(self->field_128);
    ok &= Unk_On(self->field_358);
    ok &= Unk_14b5d60(Unk_24ba628, 0);
    ok &= Unk_14b5d60(Unk_24ba628, 1);
    ok &= Unk_14b5d60(Unk_24ba628, 2);
    ok &= Unk_14b5d60(Unk_24ba628, 3);
    ok &= Unk_14b5d60(Unk_24ba628, 4);
    ok &= Unk_14b5d60(Unk_24ba628, 5);
    ok &= Unk_14b5d60(Unk_24ba628, 6);
    ok &= Unk_14b5d60(Unk_24ba628, 7);
    ok &= Unk_On(self->field_248);
    return ok;
}
