// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_7b04a0_Self_68;
struct Unk_7b04a0_Self {
    u8 _0[0x68];
    Unk_7b04a0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_88, 0x88);
struct Unk_7b04a0_Result;
struct Unk_7b04a0_Self_68_60_48;
struct Unk_7b04a0_Self_68_60 {
    virtual Unk_7b04a0_Result* vf0();
    u8 _8[0x40];
    Unk_7b04a0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self_68_60, field_48, 0x48);
struct Unk_7b04a0_Self_68_60_48 {
    u8 _0[0x24];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self_68_60_48, field_24, 0x24);
struct Unk_7b04a0_Self_68 {
    u8 _0[0x60];
    Unk_7b04a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self_68, field_60, 0x60);
struct Unk_7b04a0_Result {
    Unk_7b04a0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Result, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_7b04a0_Result* Unk_GetType();
};
struct Unk_7bdf30_Self_248;
struct Unk_7bdf30_Self_248 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7bdf30_Self_248, field_48, 0x48);
void Unk_7a1e20(void*);
void Unk_7b05e0(void*);
void Unk_7b0780(void*);
u32 Unk_7a21c0(void*);

// 0x71007b04a0
bool Unk_7b04a0(void* a0) {
    Unk_7b04a0_Self* self = static_cast<Unk_7b04a0_Self*>(a0);
    Unk_7a1e20(self->field_88);
    u32 v0 = self->field_7c;
    switch (v0) {
        case 0:
            self->field_7c = 2;
            return false;
        default:
            return false;
        case 1:
            Unk_7b05e0(self);
            return false;
        case 2:
            Unk_7b0780(self);
            return false;
        case 3: {
            self->field_7c = 4;
            u32 r0 = Unk_7a21c0(self->field_88);
            Unk_7b04a0_Self_68_60* p0 = self->field_68->field_60;
            Unk_7b04a0_Result* r1 = p0->vf0();
            Unk_7b04a0_Result* r2 = Unk_23a8358::Unk_GetType();
            Unk_7b04a0_Result* p1 = r1;
            for (;;) {
                if (p1 == r2) {
                    break;
                }
                Unk_7b04a0_Result* p2 = p1->field_0;
                p1 = p2;
            }
            p0->field_48->field_24 = r0;
            self->field_80 = 0xe;
            return false;
        }
        case 4:
            self->field_7c = 5;
            return false;
        case 5:
            return true;
    }
}
