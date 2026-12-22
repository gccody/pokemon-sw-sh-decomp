// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1341e30;
struct Unk_13439a0;
struct Unk_e807f0;
struct Unk_ebccd0_Self;
struct Unk_1340410_Self_80;
struct Unk_243d5a8_88;
struct Unk_1340410_Self_90;
struct Unk_1340410_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x68];
    u32 field_78;
    u8 _7c[0x4];
    Unk_1340410_Self_80* field_80;
    Unk_243d5a8_88* field_88;
    Unk_1340410_Self_90* field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1340410_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1340410_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1340410_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1340410_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1340410_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1340410_Self, field_98, 0x98);
struct Unk_243d5a8_88 {
    void Unk_1341270(bool);
};
struct Unk_23f66d8 {
    Unk_23f66d8(u64);
    Unk_23f66d8() {}
    u64 _0[0x2];
};
struct Unk_1340410_Self_90 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1340410_Self_90, field_54, 0x54);
struct Unk_1340410_Self_80 {
    u64 _0[0xbc];
    u32 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_1340410_Self_80, field_5e0, 0x5e0);
struct Unk_1340410_S0 {
    u64 _0[0xd];
};
struct Unk_23f6a40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_23f6a40() {}
};
void Unk_1343750(void*, bool);
void Unk_13437c0(void*);
void Unk_1343930(u64);
void Unk_1341e30_set(const Unk_1341e30*);
void Unk_1343a70(void*);
void Unk_1343840(u64);
bool Unk_137f6b0(void*, u32);
void Unk_137f800(void*, u32);
bool Unk_137f870(void*, u32);
bool Unk_13438d0(void*);
bool Unk_13439a0_call(Unk_13439a0*);
bool Unk_eb6530(void*);
bool Unk_1343940(void*);
void Unk_1343ce0(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
bool Unk_137f950(void*, u32);
void Unk_137f9c0(void*, u32);
void Unk_ebccd0(Unk_ebccd0_Self*, void*);
void Unk_ebcfb0(void*);
void Unk_1343850(u64);
void Unk_1343860(void*);
void Unk_1343ab0(void*);
void Unk_f9c860(void*);
void Unk_13439d0(void*);
extern void* Unk_24ba4e0;

// 0x7101340410
bool Unk_1340410(void* a0) {
    Unk_1340410_Self* self = static_cast<Unk_1340410_Self*>(a0);
    u32 v0 = self->field_98;
    u32 v1;
    switch (v0) {
        case 0: {
            Unk_1343750(self->field_80, false);
            Unk_13437c0(self->field_80);
            Unk_1343930(reinterpret_cast<u64>(self->field_80));
            Unk_1341e30_set(reinterpret_cast<const Unk_1341e30*>(self->field_80));
            v1 = 1;
            self->field_98 = v1;
            break;
        }
        case 2: {
            Unk_1340410_Self_80* p0 = self->field_80;
            u32 v2 = p0->field_5e0;
            if (v2 == 1) {
                Unk_1343750(p0, true);
                Unk_1343a70(self->field_80);
                Unk_1343840(reinterpret_cast<u64>(self->field_80));
                v1 = 3;
                self->field_98 = v1;
                break;
            }
            if (v2 != 2) {
                break;
            }
            self->field_98 = 7;
            self->field_78 = 0x1e;
            break;
        }
        case 3: {
            if (!Unk_137f6b0(Unk_24ba4e0, 1)) {
                break;
            }
            Unk_137f800(Unk_24ba4e0, 1);
            self->field_78 = 0;
            v1 = 4;
            self->field_98 = v1;
            break;
        }
        case 4: {
            ++self->field_78;
            if (!Unk_137f870(Unk_24ba4e0, 1) || self->field_78 < 0x1e) {
                break;
            }
            v1 = 5;
            self->field_98 = v1;
            break;
        }
        case 7: {
            u32 v3 = self->field_78 + 1;
            self->field_78 = v3;
            if (v3 < 0x1e || !Unk_13438d0(self->field_80)) {
                break;
            }
            self->field_90->field_54 = self->field_80->field_5e0 == 1 ? 0 : 2;
            v1 = 8;
            self->field_98 = v1;
            break;
        }
        case 9: {
            if (!Unk_13439a0_call(reinterpret_cast<Unk_13439a0*>(self->field_80))) {
                break;
            }
            v1 = 0xa;
            self->field_98 = v1;
            break;
        }
        case 1: {
            bool r0 = Unk_eb6530(self->field_80);
            if (r0 || !Unk_1343940(self->field_80)) {
                break;
            }
            self->field_88->Unk_1341270(true);
            Unk_1343ce0(self->field_80, 1);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
            v1 = 2;
            self->field_98 = v1;
            break;
        }
        case 5: {
            if (!Unk_137f950(Unk_24ba4e0, 1)) {
                break;
            }
            Unk_137f9c0(Unk_24ba4e0, 1);
            v1 = 6;
            self->field_98 = v1;
            break;
        }
        case 6: {
            Unk_23f66d8 l0(self->field_8);
            new (&l0) Unk_23f6a40;
            Unk_1340410_S0 l1;
            Unk_ebccd0(reinterpret_cast<Unk_ebccd0_Self*>(&l1), &l0);
            Unk_ebcfb0(&l1);
            Unk_1343850(reinterpret_cast<u64>(self->field_80));
            Unk_1343860(self->field_80);
            Unk_1343ab0(self->field_80);
            self->field_78 = 0;
            self->field_98 = 7;
            Unk_f9c860(&l1);
            break;
        }
        case 8: {
            Unk_1343ce0(self->field_80, 0);
            Unk_13439d0(self->field_80);
            self->field_88->Unk_1341270(false);
            v1 = 9;
            self->field_98 = v1;
            break;
        }
    }
    return self->field_98 == 0xa;
}
