// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f9c860_Self_28;
struct Unk_f9c860_Self_30;
struct Unk_f9c860_Self_48;
struct Unk_f9c860_Self_50;
struct Unk_f9c860_Self {
    u64 _0[0x5];
    Unk_f9c860_Self_28* field_28;
    Unk_f9c860_Self_30* field_30;
    u64 field_38;
    u64 field_40;
    Unk_f9c860_Self_48* field_48;
    Unk_f9c860_Self_50* field_50;
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f9c860_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f9c860_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f9c860_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f9c860_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f9c860_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f9c860_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f9c860_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f9c860_Self, field_60, 0x60);
struct Unk_f9c860_Self_48_0;
struct Unk_f9c860_Self_48_18;
struct Unk_f9c860_Self_48 {
    Unk_f9c860_Self_48_0* field_0;
    Unk_f9c860_Self_48_0* field_8;
    u64 field_10;
    Unk_f9c860_Self_48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f9c860_Self_48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f9c860_Self_48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f9c860_Self_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f9c860_Self_48, field_18, 0x18);
struct Unk_f9c860_Self_48_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f9c860_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f9c860_Self_28_0;
struct Unk_f9c860_Self_28_18;
struct Unk_f9c860_Self_28 {
    Unk_f9c860_Self_28_0* field_0;
    Unk_f9c860_Self_28_0* field_8;
    u64 field_10;
    Unk_f9c860_Self_28_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f9c860_Self_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f9c860_Self_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f9c860_Self_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f9c860_Self_28, field_18, 0x18);
struct Unk_f9c860_Self_28_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f9c860_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};

// 0x7100f9c860
void Unk_f9c860(void* a0) {
    Unk_f9c860_Self* self = static_cast<Unk_f9c860_Self*>(a0);
    Unk_f9c860_Self_48* p0 = self->field_48;
    self->field_48 = nullptr;
    if (p0 != nullptr) {
        Unk_f9c860_Self_48_0* p1 = p0->field_0;
        if (p1 != nullptr) {
            Unk_f9c860_Self_48_0* p2 = p0->field_8;
            Unk_f9c860_Self_48_0* p6;
            if (p2 != p1) {
                Unk_f9c860_Self_48_0* p3 = p2;
                do {
                    Unk_f9c860_Self_48_0* p4 =
                        reinterpret_cast<Unk_f9c860_Self_48_0*>(reinterpret_cast<u8*>(p3) - 0x98);
                    if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x48) != 0) {
                        *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x48) = 0;
                    }
                    p3 = p4;
                } while (p1 != p3);
                Unk_f9c860_Self_48_0* p5 = p0->field_0;
                p6 = p5;
            } else {
                p6 = p1;
            }
            p0->field_8 = p1;
            p0->field_18->vf3(p6, p0->field_10 - reinterpret_cast<u64>(p6), 8);
        }
        self->field_50->vf3(p0, self->field_58, self->field_60);
    }
    Unk_f9c860_Self_28* p7 = self->field_28;
    self->field_28 = nullptr;
    if (p7 == nullptr) {
        return;
    }
    Unk_f9c860_Self_28_0* p8 = p7->field_0;
    if (p8 != nullptr) {
        Unk_f9c860_Self_28_0* p9 = p7->field_8;
        Unk_f9c860_Self_28_0* p13;
        if (p9 != p8) {
            Unk_f9c860_Self_28_0* p10 = p9;
            do {
                Unk_f9c860_Self_28_0* p11 =
                    reinterpret_cast<Unk_f9c860_Self_28_0*>(reinterpret_cast<u8*>(p10) - 0x98);
                if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p10) - 0x48) != 0) {
                    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p10) - 0x48) = 0;
                }
                p10 = p11;
            } while (p8 != p10);
            Unk_f9c860_Self_28_0* p12 = p7->field_0;
            p13 = p12;
        } else {
            p13 = p8;
        }
        p7->field_8 = p8;
        p7->field_18->vf3(p13, p7->field_10 - reinterpret_cast<u64>(p13), 8);
    }
    self->field_30->vf3(p7, self->field_38, self->field_40);
}
