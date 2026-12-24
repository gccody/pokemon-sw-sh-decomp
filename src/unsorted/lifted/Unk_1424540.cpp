// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_11061d0;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u64 field_8;
    u8 _10[0x38];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_8, 0x8);
struct Unk_2439900 : Unk_23f4318 {
    void vf0();
    Unk_2439900(u64);
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u8 field_88[0x8];
    u8 field_90[0x18];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x8];
    u64 field_c8;
    u8 field_d0[0x80];
    u8 field_150[0x80];
    u8 field_1d0[0x10];
    u8 field_1e0[0x10];
    u64 field_1f0;
    u64 field_1f8;
    u8 field_200[0x10];
    u32 field_210;
};
PKMN_OFFSET_ASSERT(Unk_2439900, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2439900, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2439900, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2439900, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2439900, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2439900, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2439900, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2439900, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2439900, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2439900, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2439900, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2439900, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2439900, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_2439900, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2439900, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_2439900, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_2439900, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_2439900, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_2439900, field_210, 0x210);
struct Unk_65f110_Result {
    u32 _0[0x1];
    u8 field_4[0xc];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_10, 0x10);
struct Unk_2777f60_Data {
    u64 _0[0x100];
    u64 field_800;
};
PKMN_OFFSET_ASSERT(Unk_2777f60_Data, field_800, 0x800);
struct Unk_236d228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_236d228() {}
};
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
struct Unk_2439b28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_2439b28() {}
};
Unk_65f110_Result* Unk_65f110();
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_11061d0_set(Unk_11061d0*);
extern Unk_2777f60_Data Unk_2777f60;
extern void* Unk_27f0828;

// 0x7101424540
Unk_2439900::Unk_2439900(u64 a0) : Unk_23f4318(reinterpret_cast<void*>(a0)) {
    new (reinterpret_cast<u8*>(this) + 0x88) Unk_236d228;
    field_78 = 0;
    field_80 = 0;
    field_60 = 0;
    field_68 = 0;
    field_70 = 0;
    Unk_65f110_Result* r0 = Unk_65f110();
    u64 r1 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r0->field_10, &c0, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(r0->field_4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r0->field_10, &c1, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v0 = Unk_2777f60.field_800;
    if (v0 >= 0x100) {
        abort();
    }
    reinterpret_cast<u64*>(&Unk_2777f60)[v0] = reinterpret_cast<u64>(field_88);
    ++Unk_2777f60.field_800;
    __atomic_exchange_n(&*&r0->field_10, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(r0->field_4));
    field_a8 = 0;
    new (reinterpret_cast<u8*>(this) + 0x88) Unk_2439b28;
    memset(field_90, 0, 0x18);
    void* p0 = field_1d0;
    Unk_27f0828 = field_88;
    field_b0 = 0;
    field_b8 = 0;
    u64 v1 = field_8;
    memset(field_150, 0, 0x20);
    memset(field_d0, 0, 0x20);
    new (reinterpret_cast<u8*>(this) + 0xc0) Unk_236d618;
    field_c8 = 0;
    Unk_11061d0_set(static_cast<Unk_11061d0*>(p0));
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(field_1e0));
    field_1f8 = 0;
    field_1f0 = v1;
    memset(field_200, 0, 0xd);
    field_210 = 0;
}
