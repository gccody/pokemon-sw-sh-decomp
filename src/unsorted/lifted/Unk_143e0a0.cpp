// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_7c2da0;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_143e0a0_Self_8;
struct Unk_23f5318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    Unk_143e0a0_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_23f5318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f5318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f5318 : Unk_23f5318_0, Unk_23f5318_48, Unk_23f5318_50 {
    void vf0();
    Unk_23f5318();
    u8 _58[0x30];
};
PKMN_OFFSET_ASSERT(Unk_23f5318, field_8, 0x8);
struct Unk_239f910;
struct Unk_243ba30 : Unk_23f5318 {
    void vf0();
    Unk_243ba30();
    u8 field_88[0x8];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    Unk_239f910* field_b0;
    u8 field_b8[0x10];
    u8 field_c8[0x438];
    u32 field_500;
    u8 _504[0x4];
    u64 field_508;
    u32 field_510;
    u8 _514[0x4];
    u64 field_518;
};
PKMN_OFFSET_ASSERT(Unk_243ba30, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_518, 0x518);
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
struct Unk_143e0a0_Self_88 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_143e0a0_Self_8* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_143e0a0_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_143e0a0_Self_88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_143e0a0_Self_88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_143e0a0_Self_88, field_20, 0x20);
struct Unk_143e0a0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_239f910 {
    Unk_239f910(void*, u64, void*);
    u64 _0[0x17];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239f910, field_b8, 0xb8);
struct Unk_236d228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_236d228() {}
};
struct Unk_243bb40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_243bb40() {}
};
Unk_65f110_Result* Unk_65f110();
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_7c2da0_set(Unk_7c2da0*);
struct Unk_13a4f20 {
    Unk_13a4f20();
    u64 _0[0x87];
};
void Unk_143e240(void*);
extern Unk_2777f60_Data Unk_2777f60;
extern Unk_143e0a0_Self_88* Unk_27f0a98;

// 0x710143e0a0
Unk_243ba30::Unk_243ba30() : Unk_23f5318() {
    new (reinterpret_cast<u8*>(this) + 0x88) Unk_236d228;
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
    reinterpret_cast<u64*>(&Unk_2777f60)[v0] =
        reinterpret_cast<u64>(reinterpret_cast<Unk_143e0a0_Self_88*>(field_88));
    ++Unk_2777f60.field_800;
    __atomic_exchange_n(&*&r0->field_10, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(r0->field_4));
    new (reinterpret_cast<u8*>(this) + 0x88) Unk_243bb40;
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_90 = 0;
    Unk_27f0a98 = reinterpret_cast<Unk_143e0a0_Self_88*>(field_88);
    field_b0 = nullptr;
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_b8));
    ::new (static_cast<void*>(field_c8)) Unk_13a4f20();
    field_500 = 0;
    field_508 = 0;
    Unk_143e0a0_Self_8* p0 = field_8;
    field_510 = 0;
    field_518 = 0;
    Unk_143e0a0_Self_88* p1 = Unk_27f0a98;
    p1->field_10 = p0;
    p1->field_20 = 0x1f400000;
    Unk_239f910* r2 = p0->vf2(0x1f400000, 8);
    p1->field_18 = r2;
    if (r2 == nullptr) {
        p1->field_10->vf23();
    }
    Unk_239f910* p2 = p1->field_18;
    new (p2) Unk_239f910(p2->field_b8, 0x1f3fff48, nullptr);
    p1->field_8 = p2;
    field_b0 = p2;
    Unk_143e240(this);
}
