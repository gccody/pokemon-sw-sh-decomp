// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13d0ad0_Self_108;
struct Unk_13d0ad0_Return {
    Unk_13d0ad0_Return() {}
    Unk_13d0ad0_Return(const Unk_13d0ad0_Return&);
    Unk_13d0ad0_Self_108* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13d0ad0_Return, field_0, 0x0);
struct Unk_13d0ad0_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_13d0ad0_Self {
    u64 _0[0x21];
    Unk_13d0ad0_Self_108* field_108;
};
PKMN_OFFSET_ASSERT(Unk_13d0ad0_Self, field_108, 0x108);
struct Unk_13d0ad0_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13d0ad0_Self_108, field_48, 0x48);
struct Unk_13e1260_Local40_18;
struct Unk_13e1260_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13e1260_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13e1260_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13e1260_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e1260_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13e1260_Local40, field_18, 0x18);
struct Unk_13e1260_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13e1260_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13e1260_Local40_18, field_48, 0x48);
struct Unk_13e1260_Self_0_90;
struct Unk_13e1260_Self_0 {
    u64 _0[0x12];
    Unk_13e1260_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13e1260_Self_0, field_90, 0x90);
struct Unk_13e1260_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13e1260_Self_0_90, field_60, 0x60);
s32 Unk_680d80(void*, u64);
u64 Unk_680c80(void*, void*);
extern "C" void amx_Push(void*, u64);

// 0x71013d0ad0
Unk_13d0ad0_Return Unk_13d0ad0(void* a0) {
    Unk_13d0ad0_Self* self = static_cast<Unk_13d0ad0_Self*>(a0);
    Unk_13d0ad0_Return result;
    Unk_13d0ad0_Self_108* p0 = self->field_108;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_13d0ad0_Self_108_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x71013e1260
void Unk_13e1260(void* a0, void* a1) {
    Unk_13e1260_Self_0** self = static_cast<Unk_13e1260_Self_0**>(a0);
    Unk_13e1260_Self_0* p0 = *self;
    Unk_13e1260_Local40 l0;
    l0.field_0 = 0x6e36df635e8d995b;
    l0.field_8 = "UniqueID";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    s64 v0 = static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, &l0)));
    Unk_13e1260_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13e1260_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    amx_Push(p0->field_90->field_60, v0);
}
