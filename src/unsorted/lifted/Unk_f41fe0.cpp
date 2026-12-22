// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_e807f0;
struct Unk_eb8930_Params;
struct Unk_f41fe0_Local48_0;
struct Unk_f41fe0_Local48 {
    Unk_f41fe0_Local48_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    bool field_10;
    u8 _11[0x1];
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_f41fe0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f41fe0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f41fe0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f41fe0_Local48, field_12, 0x12);
struct Unk_f41fe0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f41fe0_Local28 {
    Unk_f41fe0_Local28() {}
    Unk_f41fe0_Local28(const Unk_f41fe0_Local28&);
    Unk_f41fe0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f41fe0_Local28, field_0, 0x0);
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_f41fe0_Self {
    u8 _0[0x78];
    void* field_78;
    Unk_23f6218* field_80;
};
PKMN_OFFSET_ASSERT(Unk_f41fe0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f41fe0_Self, field_80, 0x80);
struct Unk_f41fe0_Local48_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f41fe0_Local48_0, field_48, 0x48);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
Unk_f41fe0_Local28 Unk_f43640(void*, u32, u64, u32);

// 0x7100f41fe0
void Unk_f41fe0(void* a0, u32 a1) {
    Unk_f41fe0_Self* self = static_cast<Unk_f41fe0_Self*>(a0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_80), true, true);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
    Unk_f41fe0_Local48 l0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_12 = false;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0x101;
    Unk_f41fe0_Local28 l1 = Unk_f43640(self->field_78, a1, 0, 0);
    Unk_f41fe0_Local48_0* p0 = l1.field_0;
    l0.field_0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f41fe0_Local48_0_48*>(&p0->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    l0.field_12 = true;
    l0.field_10 = false;
    l0.field_8 = 0;
    self->field_80->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
}
