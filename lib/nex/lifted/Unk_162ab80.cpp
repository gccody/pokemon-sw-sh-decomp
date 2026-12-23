// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_162ab80_Localb0;
struct Unk_162ab80_Localc8 {
    u8 field_0;
    u8 _1[0x7];
    Unk_162ab80_Localb0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_162ab80_Localc8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162ab80_Localc8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_162ab80_Localc8, field_10, 0x10);
struct Unk_162ab80_Self {
    u8 _0[0x11];
    u8 field_11;
    u8 _12[0xf];
    u8 field_21;
};
PKMN_OFFSET_ASSERT(Unk_162ab80_Self, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_162ab80_Self, field_21, 0x21);
struct Unk_162ab80_Localb0 {
    u8 _0[0x2];
    u8 field_2[0x7e];
};
PKMN_OFFSET_ASSERT(Unk_162ab80_Localb0, field_2, 0x2);
u16 Unk_162c0a0(u32);
extern "C" void* memcpy(void*, const void*, unsigned long);
u32 Unk_162ac50(void*, void*);

// 0x710162ab80
u32 Unk_162ab80(void* a0, u32 a1, void* a2, u64 a3) {
    Unk_162ab80_Self* self = static_cast<Unk_162ab80_Self*>(a0);
    Unk_162ab80_Localb0 l1;
    Unk_162ab80_Localc8 l2;
    u16 l0;
    u64 v0;
    u32 r0;
    label0:;
    if (self->field_21 != 0 && !(self->field_11 & 2)) {
        label1:;
        if (!(a3 > 0x7b)) {
            label2:;
            if (static_cast<bool>(static_cast<u16>(a1))) {
                label3:;
                l0 = Unk_162c0a0(a1);
                memcpy(&l1, reinterpret_cast<const void*>(&l0), 2);
                memcpy(l1.field_2, static_cast<const void*>(a2), a3);
                v0 = a3 + 2;
            } else {
                label4:;
                v0 = 0;
            }
            label5:;
            l2.field_0 = 8;
            l2.field_8 = &l1;
            l2.field_10 = v0;
            r0 = Unk_162ac50(self, &l2);
            if (r0 == 0) {
                label6:;
                self->field_11 |= 2;
                label7:;
                return r0;
            }
            label8:;
            return r0;
        }
        label9:;
        label10:;
        return static_cast<u32>(-300);
    }
    label11:;
    return static_cast<u32>(-302);
}
