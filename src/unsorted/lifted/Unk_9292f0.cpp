// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23bd490 {
    void vf2();
    u8 _0[0xd0];
    u8 field_d0[0xd0];
    u8 field_1a0[0xd0];
    u8 field_270[0xd0];
    u8 field_340[0xd0];
    u8 field_410[0xd0];
    u8 field_4e0[0xd0];
    u8 field_5b0[0xd0];
    u8 field_680[0xd0];
    u8 field_750[0xd0];
    u8 field_820[0xd0];
    u8 field_8f0[0xd0];
    u8 field_9c0[0xd0];
    u8 field_a90[0xd0];
    u8 field_b60[0xd0];
    u8 field_c30[0xd0];
    u8 field_d00[0xd0];
    u8 field_dd0[0xd0];
    u8 field_ea0[0xd0];
    u8 field_f70[0xd0];
    u8 field_1040[0xd0];
    u8 field_1110[0xd0];
    u8 field_11e0[0xd0];
    u8 field_12b0[0xd0];
    u8 field_1380[0xd0];
    u8 field_1450[0xd0];
    u8 field_1520[0xd0];
    u8 field_15f0[0xd0];
    u8 field_16c0[0xd0];
    u8 field_1790[0xd0];
    u8 field_1860[0xd0];
    u8 field_1930[0xd0];
    u8 field_1a00[0xd0];
    u8 field_1ad0[0xd0];
    u8 field_1ba0[0xd0];
    u8 field_1c70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bd490, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_820, 0x820);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_a90, 0xa90);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_b60, 0xb60);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_c30, 0xc30);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_d00, 0xd00);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_dd0, 0xdd0);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_ea0, 0xea0);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_f70, 0xf70);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_1040, 0x1040);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_1110, 0x1110);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_11e0, 0x11e0);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_12b0, 0x12b0);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_1380, 0x1380);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_1450, 0x1450);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_1520, 0x1520);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_15f0, 0x15f0);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_16c0, 0x16c0);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_1790, 0x1790);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_1860, 0x1860);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_1930, 0x1930);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_1a00, 0x1a00);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_1ad0, 0x1ad0);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_1ba0, 0x1ba0);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_1c70, 0x1c70);
struct Unk_9292f0_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0xf0];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9292f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9292f0_Self, field_100, 0x100);
struct Unk_9292f0_Return {
    Unk_9292f0_Return() {}
    Unk_9292f0_Return(const Unk_9292f0_Return&);
    Unk_23bd490* field_0;
};
PKMN_OFFSET_ASSERT(Unk_9292f0_Return, field_0, 0x0);
struct Unk_92a4f0_Self_18;
struct Unk_23bf428_0 {
    virtual ~Unk_23bf428_0() {}
    virtual void vf2();
};
struct Unk_23bf428 : Unk_23bf428_0 {
    ~Unk_23bf428();
    u8 _8[0x10];
    Unk_92a4f0_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bf428, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bf428, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bf428, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23bf428, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23bf428, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23bf428, field_40, 0x40);
struct Unk_92a4f0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_92a4f0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_92a4f0_Self_18, field_48, 0x48);
Unk_9292f0_Return Unk_92a5b0(void*, u64, void*, void*);

// 0x71009292f0
Unk_9292f0_Return Unk_9292f0(void* a0) {
    Unk_9292f0_Self* self = static_cast<Unk_9292f0_Self*>(a0);
    Unk_9292f0_Return result;
    void* p0 = self->field_8;
    Unk_9292f0_Self* l0;
    l0 = self;
    void* l1;
    l1 = self->field_100;
    new (&result) Unk_9292f0_Return(Unk_92a5b0(p0, 0x24, &l0, &l1));
    result.field_0->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_d0)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_1a0)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_270)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_340)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_410)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_4e0)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_5b0)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_680)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_750)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_820)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_8f0)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_9c0)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_a90)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_b60)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_c30)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_d00)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_dd0)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_ea0)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_f70)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_1040)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_1110)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_11e0)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_12b0)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_1380)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_1450)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_1520)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_15f0)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_16c0)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_1790)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_1860)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_1930)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_1a00)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_1ad0)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_1ba0)->vf2();
    reinterpret_cast<Unk_23bd490*>(result.field_0->field_1c70)->vf2();
    return result;
}

// 0x710092a4f0
Unk_23bf428::~Unk_23bf428() {
    u64 v0 = field_28;
    if (v0 != 0) {
        field_30 = 0;
        field_38 = 0;
        field_20 = 0;
        field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_40);
    }
    Unk_92a4f0_Self_18* p0 = field_18;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_92a4f0_Self_18_48*>(&p0->field_48)->vf3();
        field_18 = nullptr;
    }
}
