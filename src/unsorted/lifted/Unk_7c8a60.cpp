// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c8a60_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c8a60_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c8a60_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c8a60_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c8a60_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c8a60_Local28_0;
struct Unk_7c8a60_Local30_0;
struct Unk_7c8a60_Local38_0;
struct Unk_7c8a60_Local40_0;
struct Unk_7c8a60_Local48_0;
struct Unk_7c8a60_Self_88 {
    u8 _0[0x400];
    Unk_7c8a60_Local28_0* field_400;
    Unk_7c8a60_Local30_0* field_408;
    Unk_7c8a60_Local38_0* field_410;
    Unk_7c8a60_Local40_0* field_418;
    Unk_7c8a60_Local48_0* field_420;
};
PKMN_OFFSET_ASSERT(Unk_7c8a60_Self_88, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_7c8a60_Self_88, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_7c8a60_Self_88, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_7c8a60_Self_88, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_7c8a60_Self_88, field_420, 0x420);
struct Unk_7c8a60_Self {
    u8 _0[0x88];
    Unk_7c8a60_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7c8a60_Self, field_88, 0x88);
struct Unk_7c8a60_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c8a60_Local28_0, field_48, 0x48);
struct Unk_7c8a60_Local30_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c8a60_Local30_0, field_48, 0x48);
struct Unk_7c8a60_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c8a60_Local38_0, field_48, 0x48);
struct Unk_7c8a60_Local40_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c8a60_Local40_0, field_48, 0x48);
struct Unk_7c8a60_Local48_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c8a60_Local48_0, field_48, 0x48);
void Unk_7c9ca0(u64, u8, void*);

// 0x71007c8a60
void Unk_7c8a60(void* a0) {
    Unk_7c8a60_Self* self = static_cast<Unk_7c8a60_Self*>(a0);
    Unk_7c8a60_Local28_0* p0 = self->field_88->field_400;
    Unk_7c8a60_Local28_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7c8a60_Local28_0_48*>(&p0->field_48)->vf2();
        Unk_7c9ca0(reinterpret_cast<u64>(self), 0, &l0);
        reinterpret_cast<Unk_7c8a60_Local28_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
    } else {
        Unk_7c9ca0(reinterpret_cast<u64>(self), 0, &l0);
    }
    Unk_7c8a60_Local30_0* p1 = self->field_88->field_408;
    Unk_7c8a60_Local30_0* l1;
    l1 = p1;
    if (p1 == nullptr) {
        Unk_7c9ca0(reinterpret_cast<u64>(self), 1, &l1);
    } else {
        reinterpret_cast<Unk_7c8a60_Local30_0_48*>(&p1->field_48)->vf2();
        Unk_7c9ca0(reinterpret_cast<u64>(self), 1, &l1);
        reinterpret_cast<Unk_7c8a60_Local30_0_48*>(&p1->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_7c8a60_Local38_0* p2 = self->field_88->field_410;
    Unk_7c8a60_Local38_0* l2;
    l2 = p2;
    if (p2 == nullptr) {
        Unk_7c9ca0(reinterpret_cast<u64>(self), 2, &l2);
    } else {
        reinterpret_cast<Unk_7c8a60_Local38_0_48*>(&p2->field_48)->vf2();
        Unk_7c9ca0(reinterpret_cast<u64>(self), 2, &l2);
        reinterpret_cast<Unk_7c8a60_Local38_0_48*>(&p2->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_7c8a60_Local40_0* p3 = self->field_88->field_418;
    Unk_7c8a60_Local40_0* l3;
    l3 = p3;
    if (p3 == nullptr) {
        Unk_7c9ca0(reinterpret_cast<u64>(self), 3, &l3);
    } else {
        reinterpret_cast<Unk_7c8a60_Local40_0_48*>(&p3->field_48)->vf2();
        Unk_7c9ca0(reinterpret_cast<u64>(self), 3, &l3);
        reinterpret_cast<Unk_7c8a60_Local40_0_48*>(&p3->field_48)->vf3();
        l3 = nullptr;
    }
    Unk_7c8a60_Local48_0* p4 = self->field_88->field_420;
    Unk_7c8a60_Local48_0* l4;
    l4 = p4;
    if (p4 == nullptr) {
        Unk_7c9ca0(reinterpret_cast<u64>(self), 4, &l4);
        return;
    }
    reinterpret_cast<Unk_7c8a60_Local48_0_48*>(&p4->field_48)->vf2();
    Unk_7c9ca0(reinterpret_cast<u64>(self), 4, &l4);
    reinterpret_cast<Unk_7c8a60_Local48_0_48*>(&p4->field_48)->vf3();
    l4 = nullptr;
}
