// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14c56c0_Local48 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local48, field_10, 0x10);
struct Unk_14c56c0_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local60, field_10, 0x10);
struct Unk_14c56c0_Local78 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local78, field_10, 0x10);
struct Unk_14c56c0_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c56c0_Self, field_58, 0x58);
struct Unk_14c57a0_Local28 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14c57a0_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c57a0_Local28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c57a0_Local28, field_10, 0x10);
struct Unk_14c57a0_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c57a0_Self, field_58, 0x58);
void Unk_14c6690(void*, void*, u32);

// 0x71014c56c0
void Unk_14c56c0(void* a0, u8 a1, u8 a2, u8 a3) {
    Unk_14c56c0_Self* self = static_cast<Unk_14c56c0_Self*>(a0);
    void* p0 = self->field_58;
    Unk_14c56c0_Local48 l0;
    l0.field_0 = 0xb49a716fb65dbb9c;
    l0.field_8 = "face";
    l0.field_10 = 4;
    Unk_14c6690(p0, &l0, a1);
    Unk_14c56c0_Local60 l1;
    l1.field_0 = 0x3cf22a9518ac7bc;
    l1.field_8 = "mouth";
    l1.field_10 = 5;
    Unk_14c6690(p0, &l1, a2);
    Unk_14c56c0_Local78 l2;
    l2.field_0 = 0x15024c95d0a2772c;
    l2.field_8 = "eyebrow";
    l2.field_10 = 7;
    Unk_14c6690(p0, &l2, a3);
}

// 0x71014c57a0
void Unk_14c57a0(void* a0, u8 a1) {
    Unk_14c57a0_Self* self = static_cast<Unk_14c57a0_Self*>(a0);
    void* p0 = self->field_58;
    Unk_14c57a0_Local28 l0;
    l0.field_0 = 0x7cd4c296f5a19d76;
    l0.field_8 = "ap_cardpose_number";
    l0.field_10 = 0x12;
    Unk_14c6690(p0, &l0, a1);
}
