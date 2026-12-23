// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_e649d0_Local28 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_e649d0_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e649d0_Local28, field_4, 0x4);
struct Unk_e649d0_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x110];
    u8 field_5d8;
    u8 _5d9[0x17];
    void* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_e649d0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_e649d0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_e649d0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_e649d0_Self, field_5f0, 0x5f0);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_e64ab0_Local18 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_e64ab0_Local18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e64ab0_Local18, field_4, 0x4);
struct Unk_e64ab0_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x128];
    void* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_e64ab0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_e64ab0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_e64ab0_Self, field_5f0, 0x5f0);
bool Unk_14ab2b0(u64, u64);
u64 Unk_14e6540(void*);
void Unk_14e6550(u64, void*, bool, bool);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_1500c40(u64);
extern u32 Unk_27e02b8;

// 0x7100e649d0
bool Unk_e649d0(void* a0) {
    Unk_e649d0_Self* self = static_cast<Unk_e649d0_Self*>(a0);
    Unk_e649d0_Local28 l0;
    *reinterpret_cast<u64*>(&l0) = 0xf7798f28a97c0468;
    void* p0 = self->field_2b0;
    if ((p0 != nullptr && !Unk_14ab2b0(reinterpret_cast<u64>(p0), reinterpret_cast<u64>(&l0))) ||
        self->field_5d8 != 0) {
        return false;
    }
    self->field_5d8 = 1;
    u64 r0 = Unk_14e6540(self->field_5f0);
    u64 v0 = r0 >> 0x20;
    u32 v1 = Unk_27e02b8 - Unk_27e02b8 / static_cast<u32>(v0) * static_cast<u32>(v0);
    u32 v2 = Unk_27e02b8 - v1 * static_cast<u32>(r0);
    void* p1 = self->field_5f0;
    l0.field_0 = v2;
    l0.field_4 = v1;
    Unk_14e6550(reinterpret_cast<u64>(p1), &l0, true, false);
    *reinterpret_cast<u64*>(&l0) = 0xc0b802cc3afa6c58;
    Unk_14aad40_Result* r1 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                         *reinterpret_cast<u64*>(&l0));
    r1->field_58 |= 1;
    u64 v3 = self->field_4c0;
    if (v3 == 0) {
        return true;
    }
    Unk_1500c40(v3);
    return true;
}

// 0x7100e64ab0
void Unk_e64ab0(void* a0) {
    Unk_e64ab0_Self* self = static_cast<Unk_e64ab0_Self*>(a0);
    u64 r0 = Unk_14e6540(self->field_5f0);
    u64 v0 = r0 >> 0x20;
    u32 v1 = Unk_27e02b8 - Unk_27e02b8 / static_cast<u32>(v0) * static_cast<u32>(v0);
    u32 v2 = Unk_27e02b8 - v1 * static_cast<u32>(r0);
    void* p0 = self->field_5f0;
    Unk_e64ab0_Local18 l0;
    l0.field_0 = v2;
    l0.field_4 = v1;
    Unk_14e6550(reinterpret_cast<u64>(p0), &l0, true, false);
    *reinterpret_cast<u64*>(&l0) = 0xc0b802cc3afa6c58;
    Unk_14aad40_Result* r1 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                         *reinterpret_cast<u64*>(&l0));
    r1->field_58 |= 1;
    u64 v3 = self->field_4c0;
    if (v3 == 0) {
        return;
    }
    Unk_1500c40(v3);
}
