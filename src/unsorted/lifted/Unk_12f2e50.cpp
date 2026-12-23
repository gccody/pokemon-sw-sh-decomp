// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_68da60;
struct Unk_12f2e50_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f2e50_Self_a8;
struct Unk_12f2e50_Self_b0;
struct Unk_12f2e50_Self_b8;
struct Unk_12f2e50_Self {
    u64 _0[0x15];
    Unk_12f2e50_Self_a8* field_a8;
    Unk_12f2e50_Self_b0* field_b0;
    Unk_12f2e50_Self_b8* field_b8;
    u8 field_c0;
    u8 field_c1;
    u8 field_c2;
};
PKMN_OFFSET_ASSERT(Unk_12f2e50_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12f2e50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_12f2e50_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_12f2e50_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_12f2e50_Self, field_c1, 0xc1);
PKMN_OFFSET_ASSERT(Unk_12f2e50_Self, field_c2, 0xc2);
struct Unk_12f2e50_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f2e50_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f2e50_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f2e50_Self_a8, field_48, 0x48);
struct Unk_12f2e50_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f2e50_Self_b0, field_48, 0x48);
struct Unk_12f2e50_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f2e50_Self_b8, field_48, 0x48);
void Unk_68da60_call(const Unk_68da60*, bool);
bool Unk_68d950(void*, bool);
void Unk_68d9b0(u64);

// 0x71012f2e50
void Unk_12f2e50(void* a0, bool a1, u32 a2) {
    Unk_12f2e50_Self* self = static_cast<Unk_12f2e50_Self*>(a0);
    if (a2 & 2) {
        Unk_12f2e50_Self_a8* p0 = self->field_a8;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_12f2e50_Self_a8_48*>(&p0->field_48)->vf2();
            if (a1 & 1) {
                if (self->field_c0 != 0) {
                    Unk_68da60_call(reinterpret_cast<const Unk_68da60*>(p0), true);
                } else {
                    self->field_c0 = Unk_68d950(p0, 1);
                }
            } else {
                Unk_68d9b0(reinterpret_cast<u64>(p0));
                self->field_c0 = 0;
            }
            reinterpret_cast<Unk_12f2e50_Self_a8_48*>(&p0->field_48)->vf3();
        }
    }
    if (a2 & 4) {
        Unk_12f2e50_Self_b0* p1 = self->field_b0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_12f2e50_Self_b0_48*>(&p1->field_48)->vf2();
            if (a1 & 1) {
                if (self->field_c1 != 0) {
                    Unk_68da60_call(reinterpret_cast<const Unk_68da60*>(p1), true);
                } else {
                    self->field_c1 = Unk_68d950(p1, 1);
                }
            } else {
                Unk_68d9b0(reinterpret_cast<u64>(p1));
                self->field_c1 = 0;
            }
            reinterpret_cast<Unk_12f2e50_Self_b0_48*>(&p1->field_48)->vf3();
        }
    }
    if (!(a2 & 8)) {
        return;
    }
    Unk_12f2e50_Self_b8* p2 = self->field_b8;
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_12f2e50_Self_b8_48*>(&p2->field_48)->vf2();
    if (a1 & 1) {
        if (self->field_c2 != 0) {
            Unk_68da60_call(reinterpret_cast<const Unk_68da60*>(p2), true);
        } else {
            self->field_c2 = Unk_68d950(p2, 1);
        }
    } else {
        Unk_68d9b0(reinterpret_cast<u64>(p2));
        self->field_c2 = 0;
    }
    reinterpret_cast<Unk_12f2e50_Self_b8_48*>(&p2->field_48)->vf3();
}
