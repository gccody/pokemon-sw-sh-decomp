// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23a0e68;
struct Unk_fcfff0_Self_5e0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fcfff0_Self_718 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_fcfff0_Self_718, field_58, 0x58);
struct Unk_fcfff0_Self_5e0_2e8;
struct Unk_fcfff0_Self_5e0 {
    u64 _0[0x5d];
    Unk_fcfff0_Self_5e0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_fcfff0_Self_5e0, field_2e8, 0x2e8);
struct Unk_fcfff0_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    void* field_5d0;
    u8 _5d8[0x8];
    Unk_fcfff0_Self_5e0* field_5e0;
    u8 _5e8[0x130];
    Unk_fcfff0_Self_718* field_718;
};
PKMN_OFFSET_ASSERT(Unk_fcfff0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fcfff0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fcfff0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_fcfff0_Self, field_718, 0x718);
struct Unk_fcfff0_Self_5e0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fcfff0_Self_5e0_2e8, field_48, 0x48);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e83ac0(void*, const char*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);

// 0x7100fcfff0
void Unk_fcfff0(void* a0, u8 a1) {
    Unk_fcfff0_Self* self = static_cast<Unk_fcfff0_Self*>(a0);
    Unk_fcfff0_Self_5e0_2e8* p0 = self->field_5e0->field_2e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fcfff0_Self_5e0_2e8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_fcfff0_Self_5e0_2e8_48*>(&p0->field_48)->vf3();
    }
    switch (a1) {
        case 1:
        case 4:
        case 7: {
            void* p1 = self->field_5d0;
            u64 l0;
            {
                l0 = 0x9999263358dff9d9;
                Unk_67d450(static_cast<Unk_239a418*>(p1), &l0, reinterpret_cast<Unk_239a418*>(p0));
            }
            break;
        }
        case 2:
        case 5:
        case 8: {
            void* p2 = self->field_5d0;
            u64 l1;
            {
                l1 = 0x9999253358dff826;
                Unk_67d450(static_cast<Unk_239a418*>(p2), &l1, reinterpret_cast<Unk_239a418*>(p0));
            }
            break;
        }
        case 3:
        case 6:
        case 9: {
            void* p3 = self->field_5d0;
            u64 l2;
            l2 = 0x9999243358dff673;
            Unk_67d450(static_cast<Unk_239a418*>(p3), &l2, reinterpret_cast<Unk_239a418*>(p0));
            break;
        }
        case 0:
            self->field_718->field_58_0 = false;
            return;
    }
    Unk_e83ac0(self->field_100, "pane_T_net_title_01",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p0)), 0xa);
}
