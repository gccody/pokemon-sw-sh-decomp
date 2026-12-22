// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10c9210_Self_0;
struct Unk_10c9210_Self_8;
struct Unk_10c9210_Self_20;
struct Unk_10c9210_Self_28;
struct Unk_10c9210_Self {
    Unk_10c9210_Self_0* field_0;
    Unk_10c9210_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    Unk_10c9210_Self_20* field_20;
    Unk_10c9210_Self_28* field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_10c9210_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10c9210_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10c9210_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10c9210_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10c9210_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10c9210_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10c9210_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_10c9210_Self, field_38, 0x38);
struct Unk_10c9210_Self_20_0;
struct Unk_10c9210_Self_20_0_m20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_10c9210_Self_20_18;
struct Unk_10c9210_Self_20 {
    Unk_10c9210_Self_20_0* field_0;
    Unk_10c9210_Self_20_0* field_8;
    u64 field_10;
    Unk_10c9210_Self_20_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_10c9210_Self_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10c9210_Self_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10c9210_Self_20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10c9210_Self_20, field_18, 0x18);
struct Unk_10c9210_Self_20_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10c9210_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10c9210_Self_0_0;
struct Unk_10c9210_Self_0_0_m20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_10c9210_Self_0_18;
struct Unk_10c9210_Self_0 {
    Unk_10c9210_Self_0_0* field_0;
    Unk_10c9210_Self_0_0* field_8;
    u64 field_10;
    Unk_10c9210_Self_0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_10c9210_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10c9210_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10c9210_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10c9210_Self_0, field_18, 0x18);
struct Unk_10c9210_Self_0_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10c9210_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10c9fb0_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10c9fb0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10c9fb0_Self_0, field_80, 0x80);
struct Unk_10c9fb0_Self {
    Unk_10c9fb0_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10c9fb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10c9fb0_Self, field_8, 0x8);

// 0x71010c9210
void Unk_10c9210(void* a0) {
    Unk_10c9210_Self* self = static_cast<Unk_10c9210_Self*>(a0);
    Unk_10c9210_Self_20* p0 = self->field_20;
    self->field_20 = nullptr;
    if (p0 != nullptr) {
        Unk_10c9210_Self_20_0* p1 = p0->field_0;
        if (p1 != nullptr) {
            Unk_10c9210_Self_20_0* p2 = p0->field_8;
            Unk_10c9210_Self_20_0* p6;
            if (p2 != p1) {
                Unk_10c9210_Self_20_0* p3 = p2;
                do {
                    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x28);
                    Unk_10c9210_Self_20_0* p4 =
                        reinterpret_cast<Unk_10c9210_Self_20_0*>(reinterpret_cast<u8*>(p3) - 0x68);
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x28) = 0;
                    if (v0 != 0) {
                        (*reinterpret_cast<Unk_10c9210_Self_20_0_m20**>(reinterpret_cast<u8*>(p3) -
                                                                        0x20))
                            ->vf3(v0, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x18),
                                  *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x10));
                    }
                    p3 = p4;
                } while (p1 != p3);
                Unk_10c9210_Self_20_0* p5 = p0->field_0;
                p6 = p5;
            } else {
                p6 = p1;
            }
            p0->field_8 = p1;
            p0->field_18->vf3(p6, p0->field_10 - reinterpret_cast<u64>(p6), 8);
        }
        self->field_28->vf3(p0, self->field_30, self->field_38);
    }
    Unk_10c9210_Self_0* p7 = self->field_0;
    self->field_0 = nullptr;
    if (p7 == nullptr) {
        return;
    }
    Unk_10c9210_Self_0_0* p8 = p7->field_0;
    if (p8 != nullptr) {
        Unk_10c9210_Self_0_0* p9 = p7->field_8;
        Unk_10c9210_Self_0_0* p13;
        if (p9 != p8) {
            Unk_10c9210_Self_0_0* p10 = p9;
            do {
                u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p10) - 0x28);
                Unk_10c9210_Self_0_0* p11 =
                    reinterpret_cast<Unk_10c9210_Self_0_0*>(reinterpret_cast<u8*>(p10) - 0x68);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p10) - 0x28) = 0;
                if (v1 != 0) {
                    (*reinterpret_cast<Unk_10c9210_Self_0_0_m20**>(reinterpret_cast<u8*>(p10) -
                                                                   0x20))
                        ->vf3(v1, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p10) - 0x18),
                              *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p10) - 0x10));
                }
                p10 = p11;
            } while (p8 != p10);
            Unk_10c9210_Self_0_0* p12 = p7->field_0;
            p13 = p12;
        } else {
            p13 = p8;
        }
        p7->field_8 = p8;
        p7->field_18->vf3(p13, p7->field_10 - reinterpret_cast<u64>(p13), 8);
    }
    self->field_8->vf3(p7, self->field_10, self->field_18);
}

// 0x71010c9fb0
void Unk_10c9fb0(void* a0) {
    Unk_10c9fb0_Self* self = static_cast<Unk_10c9fb0_Self*>(a0);
    Unk_10c9fb0_Self_0* p0 = self->field_0;
    u64 v0 = self->field_8 + 0x88;
    reinterpret_cast<void (*)(void*, u64)>(p0->field_60)(p0->field_80, v0);
}
