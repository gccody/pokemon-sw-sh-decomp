// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f36020;
struct Unk_f379f0_Self_68;
struct Unk_f379f0_Self_90;
struct Unk_f379f0_Self {
    u64 _0[0xd];
    Unk_f379f0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    Unk_f379f0_Self_90* field_90;
    u8 _98[0x8];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_f379f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f379f0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f379f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f379f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f379f0_Self, field_a0, 0xa0);
struct Unk_239a418_Type;
struct Unk_f379f0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    u32* field_10;
};
PKMN_OFFSET_ASSERT(Unk_f379f0_Self_68_60, field_10, 0x10);
struct Unk_f379f0_Self_90 {
    u32 _0[0x173];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_f379f0_Self_90, field_5cc, 0x5cc);
struct Unk_f379f0_Self_68 {
    u64 _0[0xc];
    Unk_f379f0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f379f0_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23fbb10 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb6530(void*);
void Unk_e80580(u64, bool, bool);
void Unk_f365f0(void*);
void Unk_f36020_set(const Unk_f36020*, bool);
void Unk_f37ba0(void*);

// 0x7100f379f0
bool Unk_f379f0(void* a0) {
    Unk_f379f0_Self* self = static_cast<Unk_f379f0_Self*>(a0);
    u32 v0 = self->field_7c;
    switch (v0) {
        case 0: {
            bool r0 = Unk_eb6530(self->field_88);
            bool r1 = Unk_eb6530(self->field_90);
            bool r2 = Unk_eb6530(self->field_a0);
            if (r0) {
                return false;
            }
            if (r1) {
                return false;
            }
            if (r2) {
                return false;
            }
            self->field_7c = 1;
            Unk_e80580(reinterpret_cast<u64>(self->field_90), 1, true);
            Unk_f365f0(self->field_90);
            Unk_f36020_set(reinterpret_cast<const Unk_f36020*>(self->field_90), true);
            return false;
        }
        case 1: {
            u32 v1 = self->field_90->field_5cc;
            if (v1 == 0) {
                return false;
            }
            if (v1 == 2) {
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 2;
            } else {
                if (v1 == 3) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 0x500000002;
                    Unk_f379f0_Self_68_60* p0 = self->field_68->field_60;
                    Unk_239a418_Type* r3 = p0->vf0();
                    Unk_239a418_Type* r4 = Unk_23fbb10::Unk_GetType();
                    Unk_239a418_Type* p1 = r3;
                    for (;;) {
                        if (p1 == r4) {
                            break;
                        }
                        Unk_239a418_Type* p2 = p1->field_0;
                        p1 = p2;
                    }
                    *p0->field_10 = 8;
                }
            }
            *&self->field_90->field_5cc = 0;
            Unk_e80580(reinterpret_cast<u64>(self->field_90), 0, true);
            return false;
        }
        case 2:
            Unk_f37ba0(self);
            return false;
        default:
            return false;
        case 3:
            return true;
    }
}
