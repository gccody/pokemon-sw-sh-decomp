// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11361a0;
struct Unk_113b040;
struct Unk_1202db0_Self {
    u64 _0[0x12];
    u32 field_90;
    u8 _94[0xc];
    u32 field_a0;
    u8 _a4[0x4];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1202db0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1202db0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1202db0_Self, field_a8, 0xa8);
u32 Unk_113b040_getField504(const Unk_113b040*);
u64 Unk_1203750(void*);
u64 Unk_1202f80(void*);
u64 Unk_11bffb0(void*);
void* Unk_11361a0_getField370Ptr(Unk_11361a0*);
u64 Unk_116cce0(void*);
bool Unk_116e650(void*);
u64 Unk_1203ea0(void*);
u64 Unk_11c0030(void*);

// 0x7101202db0
bool Unk_1202db0(void* a0) {
    Unk_1202db0_Self* self = static_cast<Unk_1202db0_Self*>(a0);
    u32 v0 = self->field_90;
    u64 v1;
    switch (v0) {
        case 0: {
            u32 r0 = Unk_113b040_getField504(static_cast<const Unk_113b040*>(self->field_a8));
            if (r0 != 1) {
                if (r0 != 2) {
                    ++*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x90);
                    break;
                }
                u64 r1 = Unk_1203750(self);
                v1 = r1;
            } else {
                u64 r2 = Unk_1202f80(self);
                v1 = r2;
            }
            if (!(static_cast<u32>(v1) & 1)) {
                break;
            }
            ++*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x90);
            break;
        }
        case 1: {
            u64 r3 = Unk_11bffb0(self);
            v1 = r3;
            if (!(static_cast<u32>(v1) & 1)) {
                break;
            }
            ++*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x90);
            break;
        }
        case 2: {
            u32 r4 = Unk_113b040_getField504(static_cast<const Unk_113b040*>(self->field_a8));
            if (r4 != 1) {
                if (r4 == 2) {
                    void* r5 =
                        Unk_11361a0_getField370Ptr(static_cast<Unk_11361a0*>(self->field_a8));
                    u32 v2 = self->field_a0;
                    if (v2 != 1) {
                        if (v2 != 0) {
                            break;
                        }
                        u64 l0;
                        l0 = Unk_116cce0(r5);
                        if (!Unk_116e650(&l0)) {
                            break;
                        }
                        ++*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa0);
                        break;
                    }
                }
            } else {
                u64 r6 = Unk_1203ea0(self);
                v1 = r6;
                if (!(static_cast<u32>(v1) & 1)) {
                    break;
                }
            }
            ++*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x90);
            break;
        }
        case 3: {
            u64 r7 = Unk_11c0030(self);
            v1 = r7;
            if (!(static_cast<u32>(v1) & 1)) {
                break;
            }
            ++*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x90);
            break;
        }
        case 4:
            return true;
    }
    return false;
}
