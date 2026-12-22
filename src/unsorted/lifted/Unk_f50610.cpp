// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_e807f0;
struct Unk_eb8930_Params;
struct Unk_f50610_Local38_0;
struct Unk_f50610_Local38 {
    Unk_f50610_Local38_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    bool field_10;
    u8 _11[0x1];
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_f50610_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f50610_Local38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f50610_Local38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f50610_Local38, field_12, 0x12);
struct Unk_f50610_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f50610_Local40 {
    Unk_f50610_Local40() {}
    Unk_f50610_Local40(const Unk_f50610_Local40&);
    Unk_f50610_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f50610_Local40, field_0, 0x0);
struct Unk_f50610_Self_88_5d0;
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u8 _0[0x5d0];
    Unk_f50610_Self_88_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d0, 0x5d0);
struct Unk_f50610_Self_88_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_f50610_Self {
    u8 _0[0x78];
    void* field_78;
    void* field_80;
    Unk_23f6218* field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_f50610_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f50610_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f50610_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f50610_Self, field_90, 0x90);
struct Unk_f50610_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f50610_Local38_0, field_48, 0x48);
struct Unk_f50610_Self_88_5d0 {
    u8 _0[0x60];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f50610_Self_88_5d0, field_60, 0x60);
bool Unk_f4e980_call(void*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
Unk_f50610_Local40 Unk_f43640(void*, u32, u64, u32);
void Unk_f4e9a0(void*);
void Unk_f4ec40(void*);

// 0x7100f50610
bool Unk_f50610(void* a0) {
    Unk_f50610_Self* self = static_cast<Unk_f50610_Self*>(a0);
    if (!Unk_f4e980_call(self->field_80)) {
        return false;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_88), true, true);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
    Unk_f50610_Local38 l0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_12 = false;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0x101;
    Unk_f50610_Local40 l1 = Unk_f43640(self->field_78, 0x1b, 0, 0);
    Unk_f50610_Local38_0* p0 = l1.field_0;
    l0.field_0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f50610_Local38_0_48*>(&p0->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    l0.field_12 = false;
    l0.field_10 = false;
    l0.field_8 = 0;
    self->field_88->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
    reinterpret_cast<Unk_f50610_Self_88_5d0_60*>(&self->field_88->field_5d0->field_60)->vf1(1);
    Unk_f4e9a0(self->field_80);
    Unk_f4ec40(self->field_80);
    self->field_90 = 1;
    return false;
}
