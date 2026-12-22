// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_eb8930_Params;
struct Unk_132cbc0_Local38_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_132cbc0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_132cbc0_Local38_0;
struct Unk_132cbc0_Local38 {
    Unk_132cbc0_Local38() {}
    Unk_132cbc0_Local38(const Unk_132cbc0_Local38&);
    Unk_132cbc0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_132cbc0_Local38, field_0, 0x0);
struct Unk_23f6218;
struct Unk_132cbc0_Self {
    void* field_0;
    u8 _8[0x18];
    u64 field_20;
    Unk_23f6218* field_28;
    void* field_30;
    u8 _38[0x8];
    bool field_40;
    u8 _41[0x1];
    u8 field_42;
};
PKMN_OFFSET_ASSERT(Unk_132cbc0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_132cbc0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_132cbc0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_132cbc0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_132cbc0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_132cbc0_Self, field_42, 0x42);
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_132cbc0_Local38_0_60;
struct Unk_132cbc0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_132cbc0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_132cbc0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_132cbc0_Local38_0, field_60, 0x60);
struct Unk_132cbc0_Local38_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_132cbc0_Local38_0_60, field_48, 0x48);
Unk_132cbc0_Local38 Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);

// 0x710132cbc0
void Unk_132cbc0(void* a0, void* a1) {
    Unk_132cbc0_Self* self = static_cast<Unk_132cbc0_Self*>(a0);
    Unk_132cbc0_Local38 l0 = Unk_e7eb10(self->field_20, 0);
    Unk_132cbc0_Local38_0_60* p0 = l0.field_0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_132cbc0_Local38_0_60_48*>(&p0->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), static_cast<u64*>(a1),
               static_cast<Unk_239a418*>(self->field_0));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_132cbc0_Local38_0_60_48*>(&p0->field_48)->vf3();
    }
    Unk_132cbc0_Local38_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_132cbc0_Local38_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    void* p2 = &self->field_30;
    self->field_40 = false;
    self->field_30 = self->field_0;
    self->field_42 = 1;
    self->field_28->Unk_eb8930(*static_cast<Unk_eb8930_Params*>(p2));
}
