// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_7aea00_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_7aea00_Local38_0;
struct Unk_7aea00_Local38 {
    Unk_7aea00_Local38() {}
    Unk_7aea00_Local38(const Unk_7aea00_Local38&);
    Unk_7aea00_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7aea00_Local38, field_0, 0x0);
struct Unk_7aea00_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7aea00_Self_68;
struct Unk_7aea00_Self {
    u64 _0[0xd];
    Unk_7aea00_Self_68* field_68;
    u8 _70[0x2c];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_7aea00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7aea00_Self, field_9c, 0x9c);
struct Unk_7aea00_Self_68 {
    u64 _0[0xc];
    Unk_7aea00_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7aea00_Self_68, field_60, 0x60);
struct Unk_7aea00_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7aea00_Local38_0, field_48, 0x48);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_7aea00_Local38 Unk_7a79d0(u64, u32);
void Unk_14d5750(void*);
void Unk_14d5120(void*);

// 0x71007aea00
void Unk_7aea00(void* a0, bool a1) {
    Unk_7aea00_Self* self = static_cast<Unk_7aea00_Self*>(a0);
    Unk_7aea00_Self_68* p0;
    Unk_7aea00_Self_68_60* p1;
    void* r0;
    Unk_239a418_Type* r1;
    u64 v0;
    u32 v1;
    Unk_7aea00_Local38_0* p2;
    u32 v2;
    Unk_7aea00_Local38_0* p3;
    Unk_7aea00_Local38_0* p4;
    Unk_7aea00_Local38_0* p5;
    Unk_7aea00_Local38_0* p6;
    Unk_7aea00_Local38_0* p7;
    Unk_7aea00_Local38_0* p8;
    label0:;
    p0 = self->field_68;
    if (p0 != nullptr) {
        label1:;
        p1 = p0->field_60;
        if (p1 != nullptr) {
            label2:;
            r0 = p1->vf0();
            r1 = Unk_23a8358::Unk_GetType();
            label3:;
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                label4:;
                v0 = 0;
            } else {
                label5:;
                v0 = reinterpret_cast<u64>(p1) - 0x50;
            }
        } else {
            label6:;
            v0 = 0;
        }
    } else {
        label7:;
        v0 = 0;
    }
    label8:;
    v1 = self->field_9c;
    if (v1 == 0x320) {
        label9:;
        {
            {
                Unk_7aea00_Local38 l0 = Unk_7a79d0(v0, 2);
                p2 = l0.field_0;
            }
            v2 = 3;
            p3 = p2;
        }
        label10:;
        {
            Unk_7aea00_Local38 l1 = Unk_7a79d0(v0, v2);
            p4 = l1.field_0;
        }
        p5 = p3;
        p6 = p4;
        label11:;
        Unk_14d5750(p5);
        if (a1) {
            label12:;
            Unk_14d5120(p6);
        }
        label13:;
        if (p6 != nullptr) {
            label14:;
            reinterpret_cast<Unk_7aea00_Local38_0_48*>(&p6->field_48)->vf3();
        }
        label15:;
        if (p5 != nullptr) {
            label16:;
            reinterpret_cast<Unk_7aea00_Local38_0_48*>(&p5->field_48)->vf3();
            label17:;
            return;
        }
        label18:;
        return;
    }
    label19:;
    if (v1 != 0x286) {
        label20:;
        p5 = nullptr;
        p6 = nullptr;
    } else {
        label21:;
        {
            {
                Unk_7aea00_Local38 l2 = Unk_7a79d0(v0, 0);
                p7 = l2.field_0;
            }
            v2 = 1;
            p3 = p7;
        }
        Unk_7aea00_Local38 l3 = Unk_7a79d0(v0, v2);
        p8 = l3.field_0;
        p5 = p3;
        p6 = p8;
    }
    Unk_14d5750(p5);
    if (a1) {
        Unk_14d5120(p6);
    }
    if (p6 != nullptr) {
        reinterpret_cast<Unk_7aea00_Local38_0_48*>(&p6->field_48)->vf3();
    }
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_7aea00_Local38_0_48*>(&p5->field_48)->vf3();
}
