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
struct Unk_c7fdc0_Local50 {
    u64 field_0;
    u8 _8[0x8];
    u64 field_10;
    u64 field_18;
    f32 field_20;
    f32 field_24;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Local50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Local50, field_24, 0x24);
struct Unk_c7fdc0_Self_100_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual Unk_c7fdc0_Self_100_0* vf8();
    virtual void vf9();
    virtual Unk_c7fdc0_Self_100_0* vf10(void*);
    u8 _8[0x17c];
    u32 field_184;
};
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Self_100_0, field_184, 0x184);
struct Unk_c7fdc0_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Arg1, field_8, 0x8);
struct Unk_24ba728_Data_0 {
    u64 _0[0x2d];
    void* field_168;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_168, 0x168);
struct Unk_c7fdc0_Self {
    u64 _0[0x20];
    Unk_c7fdc0_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Self, field_108, 0x108);
void Unk_c7fa30(void*, void*);
bool Unk_c78220(void*);
Unk_c7fdc0_Self_100_0* Unk_5f8c40(void*);
extern Unk_24ba728_Data_0* Unk_24ba728;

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

// 0x7100c7fdc0
Unk_c7fdc0_Self_100_0* Unk_c7fdc0(void* a0, void* a1, u64 a2, f32 a3) {
    Unk_c7fdc0_Self* self = static_cast<Unk_c7fdc0_Self*>(a0);
    Unk_c7fdc0_Arg1* p1_ = static_cast<Unk_c7fdc0_Arg1*>(a1);
    Unk_c7fdc0_Local50 l0;
    l0.field_18 = p1_->field_8;
    l0.field_10 = p1_->field_0;
    l0.field_20 = a3;
    Unk_24ba728_Data_0* p0 = Unk_24ba728;
    l0.field_0 = a2;
    Unk_c7fdc0_Self_100_0* r0 = Unk_5f8c40(p0->field_168);
    l0.field_24 = static_cast<f32>(static_cast<s32>(static_cast<u32>(reinterpret_cast<u64>(r0))));
    u64 v0 = self->field_108;
    Unk_c7fdc0_Self_100_0** p1 = self->field_100;
    Unk_c7fdc0_Self_100_0** p2 = &p1[v0];
    Unk_c7fdc0_Self_100_0* p6;
    if (p1 != p2) {
        Unk_c7fdc0_Self_100_0** p3 = p1;
        Unk_c7fdc0_Self_100_0* p5;
        do {
            Unk_c7fdc0_Self_100_0* r1 = (*p3)->vf8();
            if (!(static_cast<u32>(reinterpret_cast<u64>(r1)) & 1)) {
                Unk_c7fdc0_Self_100_0* p4 = *p3;
                if (p4->field_184 == 3) {
                    Unk_c7fdc0_Self_100_0* r2 = p4->vf10(&l0);
                    p5 = r2;
                } else {
                    p5 = p4;
                }
            } else {
                p5 = r1;
            }
            p3 = p3 + 1;
        } while (p3 != p2);
        p6 = p5;
    } else {
        p6 = r0;
    }
    return p6;
}
