// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2432ae0;
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1531d00_Local70 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1531d00_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1531d00_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1531d00_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1531d00_Local70, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1531d00_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1531d00_Local70, field_18, 0x18);
struct Unk_1531d00_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1531d00_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f8;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1f8];
    Unk_24ba4e0_Data_0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_1531d00_Self_2b0;
struct Unk_1531d00_Self {
    u8 _0[0x2b0];
    Unk_1531d00_Self_2b0* field_2b0;
    u8 _2b8[0x31c];
    u32 field_5d4;
};
PKMN_OFFSET_ASSERT(Unk_1531d00_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1531d00_Self, field_5d4, 0x5d4);
struct Unk_1531d00_Self_2b0_2e0;
struct Unk_1531d00_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x290];
    Unk_1531d00_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_1531d00_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1531d00_Self_2b0, field_2e0, 0x2e0);
struct Unk_24ba4e0_Data_0_1f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f8, field_48, 0x48);
struct Unk_1531d00_Self_2b0_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1531d00_Self_2b0_2e0, field_48, 0x48);
bool Unk_13794f0(Unk_2432ae0*, u32, u32*, u8*, u16*, u32*, u8*);
void Unk_1313c10(void*, u32, u64);
void Unk_1531920(void*, u64, u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101531d00
void Unk_1531d00(void* a0) {
    Unk_1531d00_Self* self = static_cast<Unk_1531d00_Self*>(a0);
    Unk_24ba4e0_Data_0_1f8* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    Unk_1531d00_Local70 l0;
    l0.field_0 = 0;
    l0.field_4 = 0;
    l0.field_8 = 0;
    l0.field_c = 0;
    l0.field_10 = 0;
    l0.field_18 = static_cast<u32>(-1);
    u8 l1;
    l1 = 0;
    u32 l2;
    l2 = 0;
    Unk_1531d00_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1531d00_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_1531d00_Self_2b0_2e0* p2 = p1->field_2e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1531d00_Self_2b0_2e0_48*>(&p2->field_48)->vf2();
    }
    reinterpret_cast<Unk_1531d00_Self_2b0_48*>(&p1->field_48)->vf3();
    u32 v0 = self->field_5d4;
    l0.field_0 = v0;
    if (Unk_13794f0(reinterpret_cast<Unk_2432ae0*>(p0), v0, &l0.field_8,
                    reinterpret_cast<u8*>(&l0.field_c), &l0.field_4, &l2, &l1)) {
        l0.field_18 = l2;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x14) = l1 == 0 ? 0 : 2;
        Unk_1313c10(p2, 0, static_cast<u64>(l0.field_0));
        Unk_1531920(self, 0x3232391a24328c2b, 0xed23c8b70f6ea554);
    }
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1531d00_Self_2b0_2e0_48*>(&p2->field_48)->vf3();
}
