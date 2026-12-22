// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13e4b50_Cache;
struct Unk_dcd6d0_Local38_0;
struct Unk_dcd6d0_Local38 {
    Unk_dcd6d0_Local38() {}
    Unk_dcd6d0_Local38(const Unk_dcd6d0_Local38&);
    Unk_dcd6d0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_dcd6d0_Local38, field_0, 0x0);
struct Unk_dcd6d0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_24ba5a8_Data_0_b8_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcd6d0_Local38_0_68 {
    u64 _0[0x87];
    u64 field_438;
};
PKMN_OFFSET_ASSERT(Unk_dcd6d0_Local38_0_68, field_438, 0x438);
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_1e0;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x190];
    Unk_24ba5a8_Data_0_b8_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1e0, 0x1e0);
struct Unk_dcd6d0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    Unk_dcd6d0_Local38_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_dcd6d0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dcd6d0_Local38_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_b8_1e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0, field_48, 0x48);
Unk_dcd6d0_Local38 Unk_dcaa80();
void Unk_13e50b0(Unk_13e4b50_Cache*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100dcd6d0
u64 Unk_dcd6d0() {
    Unk_dcd6d0_Local38 l0;
    new (&l0) Unk_dcd6d0_Local38(Unk_dcaa80());
    Unk_dcd6d0_Local38_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_dcd6d0_Local38_0_48*>(&p0->field_48)->vf3();
    new (&l0) Unk_dcd6d0_Local38(Unk_dcaa80());
    Unk_dcd6d0_Local38_0* p1 = l0.field_0;
    Unk_dcd6d0_Local38_0_68* p2 = p1->field_68;
    Unk_24ba5a8_Data_0_b8* p3 = Unk_24ba5a8->field_b8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p3->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_b8_1e0* p4 = p3->field_1e0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p4->field_48)->vf2();
    }
    Unk_13e50b0(reinterpret_cast<Unk_13e4b50_Cache*>(p4), p2->field_438);
    p2->field_438 = 0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p4->field_48)->vf3();
    }
    u64 r0 = reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p3->field_48)->vf3();
    if (p1 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_dcd6d0_Local38_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
        return r1;
    }
    return r0;
}
