// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_12f0400_S0;
struct Unk_12f0400_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f0400_Self {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_12f0400_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12f0400_Self, field_8, 0x8);
struct Unk_12f0400_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f0400_S1, field_48, 0x48);
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
void Unk_12f5b10(void*, u64);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71012f0400
void Unk_12f0400(void* a0, u64 a1) {
    Unk_12f0400_Self* self = static_cast<Unk_12f0400_Self*>(a0);
    u64 v0 = self->field_0;
    u64 v1 = self->field_8;
    u64 v2 = (static_cast<s64>(v1 - v0) >> 5) * 0x8e38e38e38e38e39;
    if (v2 < a1) {
        Unk_12f5b10(self, a1 - v2);
        return;
    }
    if (v2 <= a1) {
        return;
    }
    u64 v3 = a1 * 0x120;
    u64 v4 = v0 + v3;
    if (v4 != v1) {
        u64 v5 = reinterpret_cast<u64>(
                     static_cast<Unk_Stride<0x120>*>(reinterpret_cast<void*>(v0)) + a1) -
                 v1;
        u64 v6 = 0;
        do {
            Unk_12f0400_S0* p0 = reinterpret_cast<Unk_12f0400_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(v1)) + v6);
            new (reinterpret_cast<u8*>(p0) - 0x120) Unk_236d1b8;
            Unk_12f0400_S1* p1 =
                *reinterpret_cast<Unk_12f0400_S1**>(reinterpret_cast<u8*>(p0) - 0x118);
            if (p1 != nullptr) {
                Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), reinterpret_cast<u8*>(p0) - 0x120);
                Unk_12f0400_S1* p2 =
                    *reinterpret_cast<Unk_12f0400_S1**>(reinterpret_cast<u8*>(p0) - 0x118);
                *reinterpret_cast<Unk_12f0400_S1**>(reinterpret_cast<u8*>(p0) - 0x118) = nullptr;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_12f0400_S2*>(&p2->field_48)->vf3();
                }
            } else {
                *reinterpret_cast<Unk_12f0400_S1**>(reinterpret_cast<u8*>(p0) - 0x118) = nullptr;
            }
            u64 v7 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x88);
            if (v7 != 0) {
                memset(reinterpret_cast<u8*>(p0) - 0x90, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v7)(reinterpret_cast<u8*>(p0) - 0x70);
            }
            u64 v8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x108);
            if (v8 != 0) {
                memset(reinterpret_cast<u8*>(p0) - 0x108, 0, 0x18);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x110) = 0;
                reinterpret_cast<void (*)(void*)>(v8)(reinterpret_cast<u8*>(p0) - 0xf0);
            }
            Unk_12f0400_S1* p3 =
                *reinterpret_cast<Unk_12f0400_S1**>(reinterpret_cast<u8*>(p0) - 0x118);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_12f0400_S2*>(&p3->field_48)->vf3();
                *reinterpret_cast<Unk_12f0400_S1**>(reinterpret_cast<u8*>(p0) - 0x118) = nullptr;
            }
            v6 = v6 - 0x120;
        } while (v5 != v6);
    }
    self->field_8 = v4;
}
