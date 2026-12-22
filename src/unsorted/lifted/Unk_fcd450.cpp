// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2444f50;
struct Unk_fcd450_Self_630;
struct Unk_fcd450_Self_670;
struct Unk_fcd450_Self_6b0;
struct Unk_fcd450_Self_6f0;
struct Unk_fcd450_Self {
    u64 _0[0xc2];
    u8 field_610[0x20];
    Unk_fcd450_Self_630* field_630;
    u8 _638[0x18];
    u8 field_650[0x20];
    Unk_fcd450_Self_670* field_670;
    u8 _678[0x18];
    u8 field_690[0x20];
    Unk_fcd450_Self_6b0* field_6b0;
    u8 _6b8[0x18];
    u8 field_6d0[0x20];
    Unk_fcd450_Self_6f0* field_6f0;
    u8 _6f8[0x8];
    void* field_700;
};
PKMN_OFFSET_ASSERT(Unk_fcd450_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_fcd450_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_fcd450_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_fcd450_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_fcd450_Self, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_fcd450_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_fcd450_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_fcd450_Self, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_fcd450_Self, field_700, 0x700);
struct Unk_fcd450_Self_630 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_fcd450_Self_670 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_fcd450_Self_6b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_fcd450_Self_6f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_fcd450_Self_6f0* vf4();
    virtual Unk_fcd450_Self_6f0* vf5();
};
void Unk_14eaa70(void*);
void Unk_14ea9a0(Unk_2444f50*, u32);

// 0x7100fcd450
Unk_fcd450_Self_6f0* Unk_fcd450(void* a0) {
    Unk_fcd450_Self* self = static_cast<Unk_fcd450_Self*>(a0);
    Unk_14eaa70(self->field_700);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_700), 0);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_700), 1);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_700), 2);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_700), 3);
    Unk_fcd450_Self_630* p0 = self->field_630;
    self->field_630 = nullptr;
    if (static_cast<void*>(reinterpret_cast<Unk_fcd450_Self_630*>(self->field_610)) != p0) {
        if (p0 != nullptr) {
            p0->vf5();
        }
    } else {
        p0->vf4();
    }
    Unk_fcd450_Self_670* p1 = self->field_670;
    self->field_670 = nullptr;
    if (static_cast<void*>(reinterpret_cast<Unk_fcd450_Self_670*>(self->field_650)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    Unk_fcd450_Self_6b0* p2 = self->field_6b0;
    self->field_6b0 = nullptr;
    if (static_cast<void*>(reinterpret_cast<Unk_fcd450_Self_6b0*>(self->field_690)) != p2) {
        if (p2 != nullptr) {
            p2->vf5();
        }
    } else {
        p2->vf4();
    }
    Unk_fcd450_Self_6f0* p3 = self->field_6f0;
    self->field_6f0 = nullptr;
    if (static_cast<void*>(reinterpret_cast<Unk_fcd450_Self_6f0*>(self->field_6d0)) != p3) {
        if (p3 != nullptr) {
            return p3->vf5();
        }
        return p3;
    }
    return p3->vf4();
}
