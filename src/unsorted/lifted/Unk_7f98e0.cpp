// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7f98e0_Arg;
struct Unk_7f98e0_Local50 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_7f98e0_Local50, field_0, 0x0);
struct Unk_7f98e0_Local48 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_7f98e0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f98e0_Local48, field_4, 0x4);
struct Unk_7f98e0_Self {
    u32 field_0;
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_7f98e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f98e0_Self, field_4, 0x4);
void Unk_7f9400(void*, void*, u32);
void Unk_7f8f60(void*, void*, u32);
void Unk_7f8df0(void*, void*, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);
void* Unk_7ed5e0(Unk_7ecc90_Con*, u8);
bool Unk_7ef2b0_call(void*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x71007f98e0
u32 Unk_7f98e0(const Unk_7f98e0_Arg* a0, u32 a1, u32 a2, Unk_7ecc90_Con* a3, void* a4) {
    Unk_7f98e0_Self* self = reinterpret_cast<Unk_7f98e0_Self*>(const_cast<Unk_7f98e0_Arg*>(a0));
    u32 v0 = self->field_0;
    u8 v1 = self->field_4;
    Unk_7f98e0_Local48 l1;
    Unk_7f98e0_Local50 l0;
    u32 v2;
    if (v0 == 0) {
        l0.field_0 = v1;
        v2 = v1 != 5;
    } else {
        if (v1 == 5) {
            l0.field_0 = v1;
            return 0;
        }
        l1.field_0 = 0x5050505;
        l1.field_4 = 5;
        switch (a1) {
            case 2:
                Unk_7f9400(self, &l1, a2);
                break;
            case 1:
                Unk_7f8f60(self, &l1, a2);
                break;
            default:
                Unk_7f8df0(self, &l1, a2);
                break;
        }
        u8 v3 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l1) + 0x5);
        if (static_cast<u64>(v3) != 0) {
            memcpy(&l0, reinterpret_cast<const void*>(&l1), static_cast<u64>(v3));
            v2 = v3;
        } else {
            v2 = v3;
        }
    }
    if (v2 == 0) {
        return 0;
    }
    u32 v4 = 0;
    u32 v5 = 0;
    do {
        void* r0 = Unk_7ed5e0(a3, *(reinterpret_cast<u8*>(&l0) + static_cast<u64>(v5)));
        u32 v7;
        if (r0 != nullptr && !Unk_7ef2b0_call(r0)) {
            u32 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
            u32 v6 = v4 + 1;
            static_cast<u8*>(a4)[static_cast<u8>(static_cast<u64>(v4))] = r1;
            v7 = v6;
        } else {
            v7 = v4;
        }
        u32 v8 = v5 + 1;
        v4 = v7;
        v5 = v8;
    } while (v5 != v2);
    return v4;
}
