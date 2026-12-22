// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_35b5d0_Self {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_35b5d0_Self, field_10, 0x10);
struct Unk_363330_Self_50;
struct Unk_363330_Self_60;
struct Unk_2380d70_0 {
    virtual ~Unk_2380d70_0() {}
};
struct Unk_2380d70 : Unk_2380d70_0 {
    inline ~Unk_2380d70();
    u8 _8[0x48];
    Unk_363330_Self_50* field_50;
    u8 _58[0x8];
    Unk_363330_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_2380d70, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2380d70, field_60, 0x60);
struct Unk_2380d90 : Unk_2380d70 {
    ~Unk_2380d90();
};
struct Unk_363330_Self_60 {
    void* field_0;
    u32 field_8;
    u32 field_c;
    u16 field_10;
};
PKMN_OFFSET_ASSERT(Unk_363330_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_363330_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_363330_Self_60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_363330_Self_60, field_10, 0x10);
struct Unk_363330_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
void Unk_35b480(void*);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
inline Unk_2380d70::~Unk_2380d70() {
    Unk_363330_Self_50* p0 = static_cast<Unk_2380d90*>(this)->field_50;
    if (p0 == nullptr) {
        return;
    }
    p0->vf3();
    return;
}

// 0x710035b5d0
void Unk_35b5d0(void* a0) {
    Unk_35b5d0_Self* self = static_cast<Unk_35b5d0_Self*>(a0);
    u32 v0 = self->field_10 - 1;
    self->field_10 = v0;
    if (v0 != 0) {
        return;
    }
    Unk_35b480(self);
    Unk_3047c0(Unk_237e820, self);
}

// 0x7100363330
Unk_2380d90::~Unk_2380d90() {
    Unk_363330_Self_60* p1 = field_60;
    if (p1 != nullptr) {
        if (p1->field_10 - 1 == 0) {
            void* p2 = p1->field_0;
            if (p2 != nullptr) {
                p1->field_8 = 0;
                Unk_3047c0(Unk_237e820, p2);
                p1->field_0 = nullptr;
                p1->field_c = 0;
            }
            Unk_3047c0(Unk_237e820, p1);
        } else {
            --p1->field_10;
        }
    }
    field_60 = nullptr;
}
