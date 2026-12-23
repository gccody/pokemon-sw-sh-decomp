// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_23a8158;
struct Unk_e58b50_Local50_18;
struct Unk_e58b50_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_e58b50_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e58b50_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e58b50_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e58b50_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e58b50_Local50, field_18, 0x18);
struct Unk_e58b50_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_e58b50_Self {
    u64 _0[0x16];
    u8 field_b0[0x568];
    u8 field_618;
    u8 _619[0x7];
    void* field_620;
};
PKMN_OFFSET_ASSERT(Unk_e58b50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e58b50_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_e58b50_Self, field_620, 0x620);
struct Unk_e58b50_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e58b50_Local50_18, field_48, 0x48);
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0();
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    Unk_23f41d0(Unk_239a418_Allocator*);
    u8 _58[0x4f8];
};
struct Unk_e5df80_Arg1;
struct Unk_23f25c8 : Unk_23f41d0 {
    ~Unk_23f25c8();
    Unk_23f25c8(void*);
    u8 field_550[0x1f0];
    Unk_e5df80_Arg1* field_740;
    u8 _748[0x10];
    u8 field_758[0x88];
    u8 field_7e0[0x88];
    u8 field_868[0x88];
    u8 field_8f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_7e0, 0x7e0);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_868, 0x868);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_8f0, 0x8f0);
struct Unk_23f27e0 {
    Unk_23f27e0();
};
struct Unk_e5df80_Arg1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_e5df80_Arg1, field_10, 0x10);
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
void Unk_793ea0(Unk_23a8158*, const void*, u64, u64);
void Unk_794040(void*, void*);

// 0x7100e58b50
u64 Unk_e58b50(void* a0) {
    Unk_e58b50_Self* self = static_cast<Unk_e58b50_Self*>(a0);
    void* p0 = self->field_620;
    if (p0 == nullptr) {
        return 0;
    }
    void* p1 = self->field_b0;
    float32x4_t l1;
    Unk_e58b50_Local50 l0;
    *reinterpret_cast<float32x4_t*>(&l0) = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f};
    l1 = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
    Unk_793ea0(static_cast<Unk_23a8158*>(p0), static_cast<const void*>(p1),
               reinterpret_cast<u64>(&l0), reinterpret_cast<u64>(&l1));
    u8 v0 = self->field_618;
    void* p2 = self->field_620;
    u32 v1;
    if (v0 != 0) {
        l0.field_0 = 0xdb32e9a30af25823;
        l0.field_8 = "Play_Prop_Gimmick_G_nest_Rare";
        v1 = 0x1d;
        l0.field_10 = static_cast<u64>(v1);
        l0.field_18 = nullptr;
        Unk_794040(p2, &l0);
        Unk_e58b50_Local50_18* p3 = l0.field_18;
        if (p3 == nullptr) {
            return 0;
        }
        u64 r0 = reinterpret_cast<Unk_e58b50_Local50_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
        return r0;
    }
    l0.field_0 = 0x91265563f6f13845;
    l0.field_8 = "Play_Prop_Gimmik_G_nest";
    v1 = 0x17;
    l0.field_10 = static_cast<u64>(v1);
    l0.field_18 = nullptr;
    Unk_794040(p2, &l0);
    Unk_e58b50_Local50_18* p4 = l0.field_18;
    if (p4 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_e58b50_Local50_18_48*>(&p4->field_48)->vf3();
    l0.field_18 = nullptr;
    return r1;
}

// 0x7100e5df80
Unk_23f25c8::Unk_23f25c8(void* a0)
    : Unk_23f41d0(
          reinterpret_cast<Unk_239a418_Allocator*>(static_cast<Unk_e5df80_Arg1*>(a0)->field_10)) {
    Unk_e5df80_Arg1* p1_ = static_cast<Unk_e5df80_Arg1*>(a0);
    new (reinterpret_cast<Unk_23f27e0*>(field_550)) Unk_23f27e0();
    field_740 = p1_;
    memset(field_7e0, 0, 0x20);
    memset(field_758, 0, 0x28);
    new (reinterpret_cast<u8*>(this) + 0x750) Unk_236d618;
    memset(field_8f0, 0, 0x20);
    memset(field_868, 0, 0x28);
    new (reinterpret_cast<u8*>(this) + 0x860) Unk_236d618;
}
