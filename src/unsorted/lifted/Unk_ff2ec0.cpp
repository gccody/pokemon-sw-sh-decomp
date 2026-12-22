// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1062370;
struct Unk_106b4d0;
struct Unk_106b4e0;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_ff2ec0_Locald8_20;
struct Unk_ff2ec0_Locald8_50;
struct Unk_ff2ec0_Locald8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_ff2ec0_Locald8_20* field_20;
    u8 _28[0x10];
    u64 field_38;
    u64 field_40;
    u64 field_48;
    Unk_ff2ec0_Locald8_50* field_50;
    u8 _58[0x10];
};
PKMN_OFFSET_ASSERT(Unk_ff2ec0_Locald8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff2ec0_Locald8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ff2ec0_Locald8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff2ec0_Locald8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ff2ec0_Locald8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ff2ec0_Locald8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ff2ec0_Locald8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ff2ec0_Locald8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ff2ec0_Locald8, field_50, 0x50);
struct Unk_ff2ec0_Local70 {
    u64 _0[0x8];
};
struct Unk_ff2ec0_Locald8_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ff2ec0_Locald8_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_1062370_Result {
    u64 field_0;
    u8 field_8[0x30];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1062370_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1062370_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1062370_Result, field_38, 0x38);
Unk_1062370_Result* Unk_1062370_getField2a0Ptr(Unk_1062370*);
void Unk_ff3a90(void*, void*);
void Unk_ff3bb0(void*, void*);
void* Unk_106b4d0_getField8(const Unk_106b4d0*);
void* Unk_106b4e0_getField10(const Unk_106b4e0*);
void Unk_ff3490(void*, void*);
extern void* Unk_24ba5b8;

// 0x7100ff2ec0
void Unk_ff2ec0(void* a0) {
    Unk_1062370_Result* r0 = Unk_1062370_getField2a0Ptr(static_cast<Unk_1062370*>(Unk_24ba5b8));
    Unk_ff2ec0_Local70 l1;
    Unk_ff2ec0_Locald8 l0;
    l0.field_0 = r0->field_0;
    Unk_ff3a90(&l0.field_8, r0->field_8);
    Unk_ff3bb0(&l0.field_38, r0->field_38);
    void* r1 = Unk_106b4d0_getField8(reinterpret_cast<const Unk_106b4d0*>(&l0));
    void* r2 = Unk_106b4e0_getField10(reinterpret_cast<const Unk_106b4e0*>(&l0));
    if (r1 != r2) {
        void* p0 = r1;
        do {
            *reinterpret_cast<Unk_Block<0x40>*>(&l1) = *static_cast<Unk_Block<0x40>*>(p0);
            Unk_ff3490(a0, &l1);
            p0 = static_cast<u8*>(p0) + 0x40;
        } while (r2 != p0);
    }
    u64 v0 = l0.field_38;
    if (v0 != 0) {
        l0.field_40 = v0;
        l0.field_50->vf3(v0, l0.field_48 - v0, 8);
    }
    u64 v1 = l0.field_8;
    if (v1 == 0) {
        return;
    }
    l0.field_10 = v1;
    l0.field_20->vf3(v1, l0.field_18 - v1, 8);
}
