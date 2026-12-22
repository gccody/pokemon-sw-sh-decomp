// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e6d50;
struct Unk_8d8780_Self_0_5d0;
struct Unk_8d8780_Self_0 {
    u64 _0[0xba];
    Unk_8d8780_Self_0_5d0* field_5d0;
    void* field_5d8;
    u8 _5e0[0xd0];
    u32 field_6b0;
    u32 field_6b4;
};
PKMN_OFFSET_ASSERT(Unk_8d8780_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_8d8780_Self_0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_8d8780_Self_0, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_8d8780_Self_0, field_6b4, 0x6b4);
struct Unk_8d8780_Self_0_5d0_8 {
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
    virtual void* vf10(u32);
};
struct Unk_8d8780_Self_0_5d0 {
    u64 _0[0x1];
    Unk_8d8780_Self_0_5d0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_8d8780_Self_0_5d0, field_8, 0x8);
bool Unk_767950(void*, u32);
u64 Unk_14e6d50_split(const Unk_14e6d50*);

// 0x71008d8780
void Unk_8d8780(void* a0, void* a1) {
    Unk_8d8780_Self_0** self = static_cast<Unk_8d8780_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_8d8780_Self_0* p0 = *self;
    void* p1 = p0->field_5d8;
    p0->field_6b0 = 4;
    Unk_8d8780_Self_0_5d0* p2 = p0->field_5d0;
    Unk_8d8780_Self_0_5d0_8* p3 = p2->field_8;
    p0->field_6b4 = Unk_767950(p3->vf10(static_cast<u8>(
                                   Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(p1)) >> 0x20)),
                               2)
                        ? (v0 != 0 ? 2 : 1)
                        : v0;
}
