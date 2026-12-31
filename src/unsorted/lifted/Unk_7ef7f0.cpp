// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7f88c0;
struct Unk_800280;
struct Unk_7ef7f0_S0 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_7ef7f0_S0, field_0, 0x0);
struct Unk_7ef7f0_Self {
    u64 _0[0x14];
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_7ef7f0_Self, field_a0, 0xa0);
struct Unk_7ef7f0_S1 {
    u64 _0[0x3f];
    u8 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_7ef7f0_S1, field_1f8, 0x1f8);
struct Unk_7f1710_Self {
    u64 _0[0x14];
    u8 field_a0;
    u8 _a1[0x6f];
    u8 field_110;
    u8 _111[0xe9];
    u8 field_1fa;
    u8 _1fb[0x13d];
    u16 field_338;
    u8 _33a[0x126];
    void* field_460;
};
PKMN_OFFSET_ASSERT(Unk_7f1710_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_7f1710_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_7f1710_Self, field_1fa, 0x1fa);
PKMN_OFFSET_ASSERT(Unk_7f1710_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_7f1710_Self, field_460, 0x460);
u32 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
bool Unk_7f88c0_check(const Unk_7f88c0*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u8 Unk_7f8960(const u64*);
bool Unk_800290_call(void*, u32);
bool Unk_800280_check(const Unk_800280*);

// 0x71007ef7f0
u32 Unk_7ef7f0(u64 a0, u32 a1) {
    u32 v0;
    u32 r0;
    u8 v1;
    u32 v2;
label0:;
    if ((reinterpret_cast<Unk_7ef7f0_S0*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                          0x90)[a1]
             .field_0 &
         7) == 0) {
        return 0;
    }
label1:;
    switch (a1) {
        case 4: {
        label2:;
            v0 = 0x10;
        label3:;
            return Unk_7f79e0(reinterpret_cast<Unk_7ee6b0*>(a0), v0, true);
        }
        case 5: {
        label4:;
            if (Unk_7f88c0_check(
                    reinterpret_cast<const Unk_7f88c0*>(a0 + (static_cast<u64>(a1) << 3) + 0x90))) {
            label5:;
                r0 = Unk_7f79e0(reinterpret_cast<Unk_7ee6b0*>(a0), 0x10, true);
                v1 = reinterpret_cast<Unk_7ef7f0_S1*>(
                         static_cast<u8*>(reinterpret_cast<void*>(a0)) + static_cast<u64>(a1))
                         ->field_1f8;
                v2 = r0 * v1;
            label6:;
                return v2;
            }
        label7:;
            v0 = 8;
            return Unk_7f79e0(reinterpret_cast<Unk_7ee6b0*>(a0), v0, true);
        }
        default: {
        label8:;
            v2 = 0;
            return v2;
        }
        case 9:
        label9:;
            if (Unk_7eef50(static_cast<const Unk_7ee6b0*>(reinterpret_cast<void*>(a0)), 0x13) ==
                    0xd5 ||
                (reinterpret_cast<Unk_7ef7f0_Self*>(a0)->field_a0 & 7) != 0) {
            label10:;
                v0 = 4;
                return Unk_7f79e0(reinterpret_cast<Unk_7ee6b0*>(a0), v0, true);
            }
        label11:;
            return 0;
        case 0xa: {
        label12:;
            v0 = 4;
            return Unk_7f79e0(reinterpret_cast<Unk_7ee6b0*>(a0), v0, true);
        }
    }
}

// 0x71007f1710
bool Unk_7f1710(void* a0) {
    Unk_7f1710_Self* self = static_cast<Unk_7f1710_Self*>(a0);
    if ((self->field_a0 & 7) != 0) {
        u8 r0 = Unk_7f8960(reinterpret_cast<const u64*>(&self->field_a0));
        if (r0 != 0) {
            u32 v0;
            if ((self->field_110 & 7) != 0) {
                v0 = 1;
            } else {
                void* p0 = self->field_460;
                if (p0 == nullptr || Unk_800290_call(p0, self->field_338) ||
                    !Unk_800280_check(static_cast<const Unk_800280*>(self->field_460))) {
                    u16 v1 = self->field_338;
                    v0 = v1 == 0x30 ? 2 : 1;
                } else {
                    v0 = 1;
                }
            }
            u32 v2 = self->field_1fa + v0;
            self->field_1fa = v2;
            if (static_cast<u8>(v2) >= r0) {
                return true;
            }
        }
    }
    return false;
}
