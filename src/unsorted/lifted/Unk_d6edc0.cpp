// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d6edc0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual Unk_d6edc0_Self_60* vf7();
    virtual Unk_d6edc0_Self_60* vf8();
    virtual Unk_d6edc0_Self_60* vf9();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x14];
    u8 field_64;
    u8 _65[0x3];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_d6edc0_Self_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d6edc0_Self_60, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_d6edc0_Self_60, field_68, 0x68);
struct Unk_d6edc0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_d6edc0_Self_60* vf3();
};
struct Unk_d6edc0_Self {
    u64 _0[0xc];
    Unk_d6edc0_Self_60* field_60;
    Unk_d6edc0_Self_60* field_68;
};
PKMN_OFFSET_ASSERT(Unk_d6edc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d6edc0_Self, field_68, 0x68);

// 0x7100d6edc0
Unk_d6edc0_Self_60* Unk_d6edc0(void* a0) {
    Unk_d6edc0_Self* self = static_cast<Unk_d6edc0_Self*>(a0);
    Unk_d6edc0_Self_60* p0 = self->field_60;
    Unk_d6edc0_Self_60* p7;
    if (p0 != nullptr) {
        if (self->field_68 != nullptr) {
            p0->field_64 = 1;
        }
        Unk_d6edc0_Self_60* p1 = self->field_60;
        u32 v0 = p1->field_68;
        Unk_d6edc0_Self_60* p3;
        u32 v1;
        Unk_d6edc0_Self_60* p4;
        Unk_d6edc0_Self_60* p5;
        switch (v0) {
            case 0: {
                p1->field_68 = 1;
                Unk_d6edc0_Self_60* p2 = self->field_60;
                p3 = p2;
                Unk_d6edc0_Self_60* r0 = p3->vf7();
                if (static_cast<u32>(reinterpret_cast<u64>(r0)) == 1) {
                    v1 = 2;
                    p4 = r0;
                    self->field_60->field_68 = v1;
                    p5 = p4;
                    break;
                }
                p5 = r0;
                break;
            }
            case 1: {
                p3 = p1;
                Unk_d6edc0_Self_60* r1 = p3->vf7();
                if (static_cast<u32>(reinterpret_cast<u64>(r1)) == 1) {
                    v1 = 2;
                    p4 = r1;
                    self->field_60->field_68 = v1;
                    p5 = p4;
                    break;
                }
                p5 = r1;
                break;
            }
            case 2: {
                Unk_d6edc0_Self_60* r2 = p1->vf8();
                if (static_cast<u32>(reinterpret_cast<u64>(r2)) == 1) {
                    v1 = 3;
                    p4 = r2;
                    self->field_60->field_68 = v1;
                    p5 = p4;
                    break;
                }
                p5 = r2;
                break;
            }
            case 3: {
                Unk_d6edc0_Self_60* r3 = p1->vf9();
                if (static_cast<u32>(reinterpret_cast<u64>(r3)) == 1) {
                    Unk_d6edc0_Self_60* p6 = self->field_60;
                    if (p6 != nullptr) {
                        Unk_d6edc0_Self_60* r4 =
                            reinterpret_cast<Unk_d6edc0_Self_60_48*>(&p6->field_48)->vf3();
                        self->field_60 = nullptr;
                        p7 = r4;
                    } else {
                        p7 = p6;
                    }
                    Unk_d6edc0_Self_60* p8 = self->field_68;
                    if (p8 == nullptr) {
                        return p7;
                    }
                    reinterpret_cast<Unk_d6edc0_Self_60_48*>(&p8->field_48)->vf2();
                    Unk_d6edc0_Self_60* p9 = self->field_60;
                    self->field_60 = p8;
                    if (p9 != nullptr) {
                        reinterpret_cast<Unk_d6edc0_Self_60_48*>(&p9->field_48)->vf3();
                    }
                    Unk_d6edc0_Self_60* p10 = self->field_68;
                    if (p10 == nullptr) {
                        return nullptr;
                    }
                    u64 r5 = reinterpret_cast<u64>(
                        reinterpret_cast<Unk_d6edc0_Self_60_48*>(&p10->field_48)->vf3());
                    self->field_68 = nullptr;
                    return reinterpret_cast<Unk_d6edc0_Self_60*>(r5);
                }
                p5 = r3;
                break;
            }
            default: {
                p5 = p1;
                break;
            }
        }
        if (self->field_60 != nullptr) {
            return p5;
        }
        p7 = p5;
    } else {
        p7 = p0;
    }
    Unk_d6edc0_Self_60* p11 = self->field_68;
    if (p11 == nullptr) {
        return p7;
    }
    reinterpret_cast<Unk_d6edc0_Self_60_48*>(&p11->field_48)->vf2();
    Unk_d6edc0_Self_60* p12 = self->field_60;
    self->field_60 = p11;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_d6edc0_Self_60_48*>(&p12->field_48)->vf3();
    }
    Unk_d6edc0_Self_60* p13 = self->field_68;
    if (p13 == nullptr) {
        return nullptr;
    }
    u64 r6 = reinterpret_cast<u64>(reinterpret_cast<Unk_d6edc0_Self_60_48*>(&p13->field_48)->vf3());
    self->field_68 = nullptr;
    return reinterpret_cast<Unk_d6edc0_Self_60*>(r6);
}
