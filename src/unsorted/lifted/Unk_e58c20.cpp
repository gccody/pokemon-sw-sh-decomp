// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_e58c20_Self_620;
struct Unk_e58c20_Self_628;
struct Unk_23dcdd0 {
    void vf8();
    u64 _0[0xc3];
    u8 field_618;
    u8 _619[0x7];
    Unk_e58c20_Self_620* field_620;
    Unk_e58c20_Self_628* field_628;
    u64 field_630;
    u64 field_638;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_638, 0x638);
struct Unk_e58c20_Local40_18;
struct Unk_e58c20_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_e58c20_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e58c20_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e58c20_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e58c20_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e58c20_Local40, field_18, 0x18);
struct Unk_e58c20_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e58c20_Self_620_8;
struct Unk_e58c20_Self_620 {
    u64 _0[0x1];
    Unk_e58c20_Self_620_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_e58c20_Self_620, field_8, 0x8);
struct Unk_e58c20_Self_620_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e58c20_Self_628 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3(void*, u64, u64);
};
struct Unk_e58c20_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e58c20_Local40_18, field_48, 0x48);
struct Unk_e58c20_Self_620_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e58c20_Self_620_8, field_48, 0x48);
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158() {}
};
void Unk_794040(void*, void*);
u64 Unk_793de0(Unk_23a8158*);

// 0x7100e58c20
u64 Unk_e58c20(void* a0) {
    static_cast<Unk_23dcdd0*>(a0)->Unk_23dcdd0::vf8();
    Unk_e58c20_Self_620* p0 = static_cast<Unk_23dcdd0*>(a0)->field_620;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_e58c20_Local40 l0;
    if (static_cast<Unk_23dcdd0*>(a0)->field_618 != 0) {
        l0.field_0 = 0xef02abf141a02a4d;
        l0.field_8 = "Stop_Prop_Gimmick_G_nest_Rare";
        l0.field_10 = 0x1d;
        l0.field_18 = nullptr;
        Unk_794040(p0, &l0);
    } else {
        l0.field_0 = 0x42cf4680734347b7;
        l0.field_8 = "Stop_Prop_Gimmik_G_nest";
        l0.field_10 = 0x17;
        l0.field_18 = nullptr;
        Unk_794040(p0, &l0);
    }
    Unk_e58c20_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e58c20_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    u64 r0 = Unk_793de0(reinterpret_cast<Unk_23a8158*>(static_cast<Unk_23dcdd0*>(a0)->field_620));
    Unk_e58c20_Self_620* p2 = static_cast<Unk_23dcdd0*>(a0)->field_620;
    static_cast<Unk_23dcdd0*>(a0)->field_620 = nullptr;
    if (p2 != nullptr) {
        new (p2) Unk_23a8158;
        Unk_e58c20_Self_620_8* p3 = p2->field_8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e58c20_Self_620_8_48*>(&p3->field_48)->vf3();
            p2->field_8 = nullptr;
        }
        return static_cast<Unk_23dcdd0*>(a0)->field_628->vf3(
            p2, static_cast<Unk_23dcdd0*>(a0)->field_630, static_cast<Unk_23dcdd0*>(a0)->field_638);
    }
    return r0;
}
