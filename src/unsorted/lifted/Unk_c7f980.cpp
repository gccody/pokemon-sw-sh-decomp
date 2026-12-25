// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c7f980_Self_100_0;
struct Unk_c7f980_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x10];
    u64 field_68;
    u8 _70[0x90];
    Unk_c7f980_Self_100_0** field_100;
    u64 field_108;
    u8 _110[0x10];
    u64 field_120;
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_c7f980_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c7f980_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c7f980_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c7f980_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_c7f980_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_c7f980_Self, field_128, 0x128);
struct Unk_c7f980_Self_100_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
    virtual void vf9(u64, void*, u64);
    u8 _8[0x17c];
    u32 field_184;
};
PKMN_OFFSET_ASSERT(Unk_c7f980_Self_100_0, field_184, 0x184);
struct Unk_c7f980_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c7f980_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7f980_Arg1, field_8, 0x8);
struct Unk_c7fcc0_Self_100_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
    u8 _8[0x17c];
    u32 field_184;
};
PKMN_OFFSET_ASSERT(Unk_c7fcc0_Self_100_0, field_184, 0x184);
struct Unk_c7fcc0_Self {
    u64 _0[0x20];
    Unk_c7fcc0_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_c7fcc0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c7fcc0_Self, field_108, 0x108);
struct Unk_c7fd50_Self_100_0;
struct Unk_c7fd50_Self {
    u64 _0[0x20];
    Unk_c7fd50_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_c7fd50_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c7fd50_Self, field_108, 0x108);
struct Unk_c7fd50_Self_100_0 {
    u32 _0[0x61];
    u32 field_184;
};
PKMN_OFFSET_ASSERT(Unk_c7fd50_Self_100_0, field_184, 0x184);
void Unk_c7fa30(void*, void*);
bool Unk_c78220(void*);

// 0x7100c7f980
void Unk_c7f980(void* a0, void* a1) {
    Unk_c7f980_Self* self = static_cast<Unk_c7f980_Self*>(a0);
    Unk_c7f980_Arg1* p1_ = static_cast<Unk_c7f980_Arg1*>(a1);
    self->field_128 = p1_->field_8;
    self->field_120 = p1_->field_0;
    u64 v0 = self->field_108;
    Unk_c7f980_Self_100_0** p0 = self->field_100;
    Unk_c7f980_Self_100_0** p1 = &p0[v0];
    if (p0 == p1) {
        return;
    }
    Unk_c7f980_Self_100_0** p2 = p0;
    do {
        if (!(*p2)->vf8()) {
            Unk_c7f980_Self_100_0* p3 = *p2;
            if (p3->field_184 == 2) {
                Unk_c7fa30(self, p3);
            }
            (*p2)->vf9(self->field_50, p1_, self->field_68);
        }
        p2 = p2 + 1;
    } while (p2 != p1);
}

// 0x7100c7fcc0
bool Unk_c7fcc0(void* a0) {
    Unk_c7fcc0_Self* self = static_cast<Unk_c7fcc0_Self*>(a0);
    u64 v0 = self->field_108;
    Unk_c7fcc0_Self_100_0** p0 = self->field_100;
    Unk_c7fcc0_Self_100_0** p1 = p0;
    for (;;) {
        if (p1 == &p0[v0]) {
            return false;
        }
        if (!(*p1)->vf8()) {
            Unk_c7fcc0_Self_100_0* p2 = *p1;
            u32 v1 = p2->field_184;
            if (v1 != 2) {
                if (v1 == 1) {
                    return true;
                }
                p1 = p1 + 1;
            } else {
                if (!Unk_c78220(p2)) {
                    break;
                }
                p1 = p1 + 1;
            }
        } else {
            p1 = p1 + 1;
        }
    }
    return true;
}

// 0x7100c7fd50
void Unk_c7fd50(void* a0) {
    Unk_c7fd50_Self* self = static_cast<Unk_c7fd50_Self*>(a0);
    u64 v0 = self->field_108;
    Unk_c7fd50_Self_100_0** p0 = self->field_100;
    Unk_c7fd50_Self_100_0** p1 = &p0[v0];
    if (p0 == p1) {
        return;
    }
    Unk_c7fd50_Self_100_0** p2 = p0;
    do {
        Unk_c7fd50_Self_100_0* p3 = *p2;
        u32 v1 = p3->field_184;
        if (v1 == 2 && Unk_c78220(p3)) {
            Unk_c7fa30(self, *p2);
        }
        p2 = p2 + 1;
    } while (p2 != p1);
}
