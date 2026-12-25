// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

#include "unsorted/Unk_239a528_Load.h"

class Unk_23a1db8;

struct Unk_1133c10;
struct Unk_1133c20;
struct Unk_239a418;
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
struct Unk_1133b10_Data;
struct Unk_11326a0_Self_a8;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_1133b10_Data* m_ptr;
};
struct alignas(16) Unk_11326a0_Locale0 {
    Unk_239a418_Ref<Unk_239a360> field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_11326a0_Self_a8* field_20;
    u64 field_28;
    u8 _30[0x50];
};
PKMN_OFFSET_ASSERT(Unk_11326a0_Locale0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11326a0_Locale0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11326a0_Locale0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11326a0_Locale0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11326a0_Locale0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11326a0_Locale0, field_28, 0x28);
struct Unk_1133b10_Data_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11326a0_Self_a8_48;
struct Unk_11326a0_Self_a8 {
    u64 _0[0x1];
    u8 field_8[0x38];
    u8 field_40[0x8];
    Unk_11326a0_Self_a8_48* field_48;
    struct alignas(16) {
        u8 field_50[0x8];
        u64 field_58;
        u8 _60[0x10];
    };
    u8 field_70[0xe0];
    u8 field_150[0x8];
    Unk_1133b10_Data* field_158;
    u64 field_160;
    u8 _168[0x78];
    u64 field_1e0;
    u8 _1e8[0x118];
};
PKMN_OFFSET_ASSERT(Unk_11326a0_Self_a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11326a0_Self_a8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_11326a0_Self_a8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11326a0_Self_a8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_11326a0_Self_a8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11326a0_Self_a8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_11326a0_Self_a8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_11326a0_Self_a8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_11326a0_Self_a8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_11326a0_Self_a8, field_1e0, 0x1e0);
struct Unk_11326a0_Self_a8_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11326a0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x90];
    void* field_a0;
    Unk_11326a0_Self_a8* field_a8;
    Unk_11326a0_Self_a8* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11326a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11326a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11326a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11326a0_Self, field_b0, 0xb0);
struct Unk_11326a0_Arg1_0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_11326a0_Arg1_0, field_68, 0x68);
struct Unk_1133b10_Data {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1133b10_Data, field_48, 0x48);
struct Unk_11326a0_Self_a8_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11326a0_Self_a8_48, field_48, 0x48);
void Unk_68f670(void*, u64);
u64 Unk_1133c30_call(u32);
void Unk_1133b10(void*) __attribute__((visibility("hidden")));
void Unk_1133c00_update() __attribute__((visibility("hidden")));
void Unk_1133c10_set(const Unk_1133c10*, Unk_1133c10*) __attribute__((visibility("hidden")));
void Unk_1133c20_set(const Unk_1133c20*, Unk_1133c20*) __attribute__((visibility("hidden")));
void Unk_5e2930(Unk_239a418*, void*, u32);
extern void* Unk_24ba738;

// 0x71011326a0
void Unk_11326a0(void* a0, void* a1) {
    Unk_11326a0_Self* self = static_cast<Unk_11326a0_Self*>(a0);
    Unk_11326a0_Arg1_0** p1_ = static_cast<Unk_11326a0_Arg1_0**>(a1);
    Unk_11326a0_Locale0 l0;
    Unk_11326a0_Self_a8* p0;
    Unk_11326a0_Self_a8* p1;
    Unk_11326a0_Self_a8* p2;
    u64 r0;
    u64 v0;
    void* p3;
    u64 v1;
    Unk_11326a0_Self_a8_48* p4;
    u64 v2;
    u64 v3;
    Unk_11326a0_Self_a8_48* p5;
    u64 v4;
    u64 v5;
    Unk_1133b10_Data* p6;
    Unk_1133b10_Data* p7;
    u64 v6;
label0:;
    Unk_68f670(self->field_a0, (*p1_)->field_68);
    p0 = self->field_a8;
    p1 = self->field_b0;
    if (p0 != p1) {
    label1:;
        p2 = p0;
        for (;;) {
        label2:;
            if (p2->field_48 != nullptr) {
            label3:;
                r0 = Unk_1133c30_call(0xe);
                l0.field_20 = p2;
                l0.field_28 = r0;
                l0.field_0.m_ptr =
                    static_cast<Unk_1133b10_Data*>(reinterpret_cast<void*>(&Unk_1133b10));
                l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1133c00_update));
                l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1133c10_set));
                l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1133c20_set));
                v0 = p2->field_58;
                if (v0 != 0) {
                label4:;
                    p3 = p2->field_70;
                    memset(p2->field_50, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v0)(p3);
                    v1 = l0.field_10;
                    if (v1 == 0) {
                    label5:;
                        p4 = p2->field_48;
                        if (p4 != nullptr) {
                        label6:;
                            reinterpret_cast<Unk_11326a0_Self_a8_48_48*>(&p4->field_48)->vf2();
                            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p4), p2->field_40, true);
                            reinterpret_cast<Unk_11326a0_Self_a8_48_48*>(
                                reinterpret_cast<void*>(reinterpret_cast<u64>(p4) + 0x48))
                                ->vf3();
                        }
                    label7:;
                        v2 = l0.field_8;
                        if (v2 != 0) {
                        label8:;
                            memset(&l0, 0, 0x20);
                            reinterpret_cast<void (*)(void*)>(v2)(&l0.field_20);
                        }
                    label9:;
                        if (p1 == p2 + 1) {
                            break;
                        }
                    label10:;
                        p2 = p2 + 1;
                        continue;
                    }
                label11:;
                    v3 = v1;
                } else {
                label12:;
                    v3 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1133c10_set));
                }
            label13:;
                reinterpret_cast<void (*)(void*, void*)>(v3)(
                    &l0.field_20, reinterpret_cast<void*>(reinterpret_cast<u64>(p2) + 0x70));
                *reinterpret_cast<Unk_Block16<0x20>*>(reinterpret_cast<void*>(
                    reinterpret_cast<u64>(p2) + 0x50)) = *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
                p5 = p2->field_48;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_11326a0_Self_a8_48_48*>(&p5->field_48)->vf2();
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(p5),
                               reinterpret_cast<void*>(reinterpret_cast<u64>(p2) + 0x40), true);
                    reinterpret_cast<Unk_11326a0_Self_a8_48_48*>(
                        reinterpret_cast<void*>(reinterpret_cast<u64>(p5) + 0x48))
                        ->vf3();
                }
                v4 = l0.field_8;
                if (v4 != 0) {
                    memset(&l0, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v4)(&l0.field_20);
                }
            } else {
            label14:;
                v5 = self->field_8;
                new (&l0.field_0) Unk_239a418_Ref<Unk_239a360>(
                    Unk_239a528_Load<Unk_23a1db8>(Unk_24ba738, 1, p2->field_8, 0, v5, 0));
                p6 = p2->field_158;
                if (p6 != nullptr) {
                label15:;
                    reinterpret_cast<Unk_1133b10_Data_48*>(&p6->field_48)->vf3();
                    p2->field_158 = nullptr;
                }
            label16:;
                p7 = l0.field_0.m_ptr;
                p2->field_158 = p7;
                if (p7 != nullptr) {
                label17:;
                    v6 = p7->field_48;
                    reinterpret_cast<Unk_1133b10_Data_48*>(
                        reinterpret_cast<void*>(reinterpret_cast<u64>(p7) + 0x48))
                        ->vf2();
                    if (p2->field_160 != 0 || p2->field_1e0 != 0) {
                    label18:;
                        Unk_5e2930(reinterpret_cast<Unk_239a418*>(p7), p2->field_150, true);
                    }
                label19:;
                    reinterpret_cast<Unk_1133b10_Data_48*>(
                        reinterpret_cast<void*>(reinterpret_cast<u64>(p7) + 0x48))
                        ->vf3();
                }
            }
            if (p1 == p2 + 1) {
                break;
            }
            p2 = p2 + 1;
        }
    label20:;
        return;
    }
label21:;
}
