// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_239a418_Type;
struct Unk_7acf70_Self_68_60_48;
struct Unk_7acf70_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7acf70_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7acf70_Self_68_60, field_48, 0x48);
struct Unk_7acf70_Self_68_60_48_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
};
struct Unk_7acf70_Self_68;
struct Unk_7acf70_Self {
    u64 _0[0xd];
    Unk_7acf70_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
    u8 _90[0xc];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_7acf70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7acf70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7acf70_Self, field_9c, 0x9c);
struct Unk_7acf70_Local38_0;
struct Unk_7acf70_Local38 {
    Unk_7acf70_Local38() {}
    Unk_7acf70_Local38(const Unk_7acf70_Local38&);
    Unk_7acf70_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7acf70_Local38, field_0, 0x0);
struct Unk_7acf70_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7acf70_Self_68 {
    u64 _0[0xc];
    Unk_7acf70_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7acf70_Self_68, field_60, 0x60);
struct Unk_7acf70_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7acf70_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_7acf70_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7acf70_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7acf70_Self_68_60_48, field_20, 0x20);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_7acf70_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7acf70_Local38_0, field_48, 0x48);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_762930_call(const Unk_762930*);
Unk_7acf70_Local38 Unk_7a79d0(u64, u32);
void Unk_14d56d0(void*, u64);
u64 Unk_7a2ac0(void*, u8);

// 0x71007acf70
void Unk_7acf70(void* a0, bool a1) {
    Unk_7acf70_Self* self = static_cast<Unk_7acf70_Self*>(a0);
    Unk_7acf70_Self_68_60* p0;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p1;
    Unk_239a418_Type* p2;
    Unk_7acf70_Self_68_60_48* p3;
    u64 v0;
    u32 r2;
    Unk_7acf70_Local38_0* p4;
    u32 v1;
    Unk_7acf70_Local38_0* p5;
    Unk_7acf70_Local38_0* p6;
    Unk_7acf70_Local38_0* p7;
    Unk_7acf70_Local38_0* p8;
    Unk_7acf70_Local38_0* p9;
    Unk_7acf70_Local38_0* p10;
label0:;
    p0 = self->field_68->field_60;
    r0 = p0->vf0();
    r1 = Unk_23a8358::Unk_GetType();
    p1 = r0;
    for (;;) {
    label1:;
        if (p1 == r1) {
            break;
        }
    label2:;
        p2 = p1->field_0;
        p1 = p2;
    }
label3:;
    p3 = p0->field_48;
    v0 = reinterpret_cast<u64>(p0) - 0x50;
    r2 = Unk_762930_call(static_cast<const Unk_762930*>(p3->field_10->vf10(p3->field_1c)));
    self->field_9c = r2;
    switch (r2) {
        case 0x320: {
        label4:;
            {
                Unk_7acf70_Local38 l0 = Unk_7a79d0(v0, 2);
                p4 = l0.field_0;
            }
            v1 = 3;
            p5 = p4;
        label5:;
            {
                Unk_7acf70_Local38 l1 = Unk_7a79d0(v0, v1);
                p6 = l1.field_0;
            }
            p7 = p5;
            p8 = p6;
            break;
        }
        case 0x286: {
        label6:;
            {
                Unk_7acf70_Local38 l2 = Unk_7a79d0(v0, 0);
                p9 = l2.field_0;
            }
            v1 = 1;
            p5 = p9;
            Unk_7acf70_Local38 l3 = Unk_7a79d0(v0, v1);
            p10 = l3.field_0;
            p7 = p5;
            p8 = p10;
            break;
        }
        default: {
        label7:;
            p7 = nullptr;
            p8 = nullptr;
            break;
        }
    }
label8:;
    Unk_14d56d0(p7, Unk_7a2ac0(self->field_88, static_cast<u8>(p3->field_1c)));
    if (a1) {
    label9:;
        Unk_14d56d0(p8, Unk_7a2ac0(self->field_88, static_cast<u8>(p3->field_20)));
    }
label10:;
    if (p8 != nullptr) {
    label11:;
        reinterpret_cast<Unk_7acf70_Local38_0_48*>(&p8->field_48)->vf3();
    }
label12:;
    if (p7 != nullptr) {
    label13:;
        reinterpret_cast<Unk_7acf70_Local38_0_48*>(&p7->field_48)->vf3();
    label14:;
        return;
    }
label15:;
}
