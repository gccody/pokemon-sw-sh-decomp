// Scope: common
#include <types.h>
struct Unk_b46c30_Value {
    bool field_0;
    u8 field_1;
};
#include <arm_neon.h>
#include <types.h>
#include <functional>
#include <new>

struct Unk_239a498;
struct __attribute__((visibility("hidden"))) Unk_23cfb40 {
    virtual ~Unk_23cfb40();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfb40() {}
};
struct __attribute__((visibility("hidden"))) Unk_23cfaf8 {
    virtual ~Unk_23cfaf8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfaf8() {}
};
struct Unk_b46a30_Self_90 {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(void*);
};
struct Unk_b46a30_Self {
    u64 _0[0x12];
    Unk_b46a30_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b46a30_Self, field_90, 0x90);
struct __attribute__((visibility("hidden"))) Unk_23cfbd0 {
    virtual ~Unk_23cfbd0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfbd0() {}
};
struct alignas(16) Unk_b46c30_Localb0 {
    u64 _0[0x1];
    Unk_b46c30_Value field_8;
    u8 _a[0x16];
    Unk_b46c30_Localb0* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46c30_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46c30_Localb0, field_20, 0x20);
struct alignas(16) Unk_b46c30_Local80 {
    u64 _0[0x1];
    Unk_b46c30_Localb0* field_8;
    u8 _10[0x10];
    Unk_b46c30_Local80* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46c30_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46c30_Local80, field_20, 0x20);
struct alignas(16) Unk_b46c30_Local50 {
    u64 _0[0x1];
    Unk_b46c30_Local80* field_8;
    u8 _10[0x10];
    Unk_b46c30_Local50* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46c30_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46c30_Local50, field_20, 0x20);
struct Unk_b46c30_Self_90 {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(void*);
};
struct Unk_b46c30_Self {
    u64 _0[0x12];
    Unk_b46c30_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b46c30_Self, field_90, 0x90);
struct __attribute__((visibility("hidden"))) Unk_23cfc60 {
    virtual ~Unk_23cfc60();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    explicit Unk_23cfc60(Unk_b46c30_Value value) : field_8(value) {}
    Unk_b46c30_Value field_8;
};
struct Unk_b484d0_Self_90;
struct Unk_b484d0_Self {
    u64 _0[0x12];
    Unk_b484d0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b484d0_Self, field_90, 0x90);
struct Unk_b484d0_Self_90 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b484d0_Self_90, field_50, 0x50);
void Unk_b41c90(void*, void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);

// 0x7100b46c30
void Unk_b46c30(void* a0, bool a1, u32 a2) {
    Unk_b46c30_Self* self = static_cast<Unk_b46c30_Self*>(a0);
    Unk_b46c30_Local50 l2;
    Unk_b46c30_Local80 l1;
    Unk_b46c30_Localb0 l0;
    new (&l0) Unk_23cfc60(Unk_b46c30_Value{a1, static_cast<u8>(a2)});
    l0.field_20 = &l0;
    new (&l1) Unk_23cfb40;
    l1.field_8 = &l0;
    l1.field_20 = &l1;
    Unk_b46c30_Self_90* p0 = self->field_90;
    new (&l2) Unk_23cfaf8;
    l2.field_8 = &l1;
    l2.field_20 = &l2;
    p0->vf22(&l2);
    reinterpret_cast<std::function<void()>*>(&l2)->~function();
    reinterpret_cast<std::function<void()>*>(&l1)->~function();
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
}
