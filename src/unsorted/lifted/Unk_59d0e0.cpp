// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_59d0e0_Local50;
struct Unk_5cfad0_Literal {
    Unk_59d0e0_Local50 Unk_5cfad0() const;
    u8 field_0;
    u8 _1[0x7];
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_59d0e0_Local50_18;
struct Unk_59d0e0_Local50 {
    u64 _0[0x3];
    Unk_59d0e0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_59d0e0_Local50, field_18, 0x18);
struct Unk_59d0e0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_59d0e0_Self_0_270 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual u64 vf23(void*);
    virtual void vf24();
    virtual void vf25(void*, u32);
};
struct Unk_59d0e0_Self_0 {
    u64 _0[0x4e];
    Unk_59d0e0_Self_0_270* field_270;
};
PKMN_OFFSET_ASSERT(Unk_59d0e0_Self_0, field_270, 0x270);
struct Unk_59d0e0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_59d0e0_Local50_18, field_48, 0x48);
u64 Unk_5a0150(void*, void*);
Unk_59d0e0_Local50 Unk_5a03d0(void*, u64);

// 0x710059d0e0
u64 Unk_59d0e0(void* a0, void* a1) {
    Unk_59d0e0_Self_0** self = static_cast<Unk_59d0e0_Self_0**>(a0);
    Unk_59d0e0_Self_0* p0 = *self;
    Unk_59d0e0_Local50 l1;
    Unk_5cfad0_Literal l0;
    *reinterpret_cast<u64*>(&l0) = 0x4bb3b3e5fb94ea30;
    l0.field_8 = "Parameter";
    l0.field_10 = 9;
    new (&l1) Unk_59d0e0_Local50((&l0)->Unk_5cfad0());
    u64 r0 = Unk_5a0150(a1, &l1);
    Unk_59d0e0_Local50_18* p1 = l1.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_59d0e0_Local50_18_48*>(&p1->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    new (&l1) Unk_59d0e0_Local50(Unk_5a03d0(a1, r0));
    *reinterpret_cast<u64*>(&l0) = p0->field_270->vf23(&l1);
    if (l0.field_0 != 0) {
        p0->field_270->vf25(&l0, 1);
    }
    Unk_59d0e0_Local50_18* p2 = l1.field_18;
    if (p2 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_59d0e0_Local50_18_48*>(&p2->field_48)->vf3();
    l1.field_18 = nullptr;
    return r1;
}
