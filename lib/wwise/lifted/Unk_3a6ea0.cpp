// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3a6ea0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual u32 vf17();
    u8 _8[0x8];
    u32 field_10;
    u8 _14[0xa4];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3a6ea0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a6ea0_Self, field_b8, 0xb8);
struct Unk_3a6ea0_Local60 {
    u32 _0[0x1];
    u32 field_4;
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3a6ea0_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3a6ea0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a6ea0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a6ea0_Local60, field_18, 0x18);
u32 Unk_349990(void*, void*, void*);
void Unk_3a7e40(void*, u32);
void Unk_3a7d40(void*, u32, u64, u64);
u64 Unk_385430(void*, u8**, u32*, bool);
void Unk_349be0_update(u64, u32, u32, u32);
extern u64 Unk_24bbbe0;

// 0x71003a6ea0
u32 Unk_3a6ea0(void* a0, u64 a1, u32 a2, u64 a3, bool a4) {
    Unk_3a6ea0_Self* self = static_cast<Unk_3a6ea0_Self*>(a0);
    u64 l0;
    l0 = a1;
    u32 l1;
    l1 = a2;
    if (self->vf17() == 3) {
        l0 = a1 + 4;
        Unk_3a6ea0_Local60 l2;
        u32 r0 = Unk_349990(&l0, &l1, &l2);
        if (r0 == 1) {
            u64 v0 = l2.field_18;
            if (v0 != 0) {
                u32 v1 = l2.field_8;
                Unk_3a7e40(self->field_b8, v1);
            } else {
                u32 v2 = l2.field_4;
                u64 v3 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l2) + 0x8);
                u64 v4 = l2.field_10;
                Unk_3a7d40(self->field_b8, v2, v3, v4);
            }
            return Unk_385430(self, reinterpret_cast<u8**>(&l0), &l1, a4);
        }
        return r0;
    }
    u64 v5 = Unk_24bbbe0;
    u32 v6 = self->field_10;
    Unk_349be0_update(v5, v6, 3, self->vf17());
    return 0x5a;
}
