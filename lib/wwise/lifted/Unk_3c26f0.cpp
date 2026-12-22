// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2383c58_Item;
struct Unk_3c26f0_Self_10;
struct Unk_3c26f0_Self {
    u64 _0[0x1];
    Unk_3c26f0_Self* field_8;
    Unk_3c26f0_Self_10* field_10;
    u8 _18[0x24];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_3c26f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3c26f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c26f0_Self, field_3c, 0x3c);
struct Unk_3c26f0_S0 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_3c26f0_S0, field_4, 0x4);
struct Unk_3c26f0_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_3c26f0_Self_10, field_48, 0x48);
Unk_3c26f0_Self* Unk_3c42a0(Unk_2383c58_Item*, u32*, u32);
Unk_3c26f0_Self* Unk_3c25b0(void*, u32, u64);
extern u64 Unk_24df140;

// 0x71003c26f0
Unk_3c26f0_Self* Unk_3c26f0(void* a0, u64 a1, u64 a2, u64 a3, u32 a4) {
    Unk_3c26f0_Self* self = static_cast<Unk_3c26f0_Self*>(a0);
    Unk_3c26f0_Self* p0;
    Unk_3c26f0_Self* p1;
    Unk_3c26f0_Self_10* p2;
    u64 v0;
    u64 v1;
    Unk_3c26f0_Self* p3;
    Unk_3c26f0_Self* p4;
    u32 v2;
    Unk_3c26f0_S0* p5;
    Unk_3c26f0_Self* r0;
    u32 v3;
    Unk_3c26f0_Self* p6;
    Unk_3c26f0_Self* p7;
    Unk_3c26f0_Self* r1;
    if (a2 != static_cast<u64>(-1) && static_cast<u32>(a1) != 0 && Unk_24df140 != 0) {
        p0 = self->field_8;
        p1 = p0;
        while (p1 != nullptr) {
            if (p1->field_3c == static_cast<u32>(a1)) {
                p2 = p1->field_10;
                if (p2 != nullptr) {
                    v0 = p2->field_48;
                    v1 = v0;
                } else {
                    v1 = static_cast<u64>(-1);
                }
                if (v1 == a2) {
                    p3 = self;
                    p4 = p1;
                    label0:;
                    if (a4 != 0) {
                        v2 = 0;
                        do {
                            p5 = &static_cast<Unk_3c26f0_S0*>(reinterpret_cast<void*>(a3))[static_cast<u16>(v2)];
                            r0 = Unk_3c42a0(reinterpret_cast<Unk_2383c58_Item*>(p4), reinterpret_cast<u32*>(p5), p5->field_4);
                            v3 = v2 + 1;
                            v2 = v3;
                        } while (static_cast<u16>(v2) < a4);
                        p6 = r0;
                    } else {
                        p6 = p3;
                    }
                    return p6;
                }
            }
            p7 = p1->field_8;
            p1 = p7;
        }
        r1 = Unk_3c25b0(self, static_cast<u32>(a1), a2);
        if (r1 != nullptr) {
            p3 = r1;
            p4 = r1;
            goto label0;
        }
        p6 = nullptr;
    } else {
        p6 = self;
    }
    return p6;
}
