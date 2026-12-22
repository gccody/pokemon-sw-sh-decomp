// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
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
struct Unk_23bc860 : Unk_23f41d0 {
    ~Unk_23bc860();
    Unk_23bc860(void*, u64);
    u8 field_550[0x1b0];
    u64 field_700;
    u64 field_708;
};
PKMN_OFFSET_ASSERT(Unk_23bc860, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23bc860, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23bc860, field_708, 0x708);
struct Unk_23bc9a8 {
    Unk_23bc9a8();
};
struct Unk_8e4d90_Local38;
struct Unk_8e4d90_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_8e4d90_Local38 vf2();
};
struct Unk_8e4d90_Local38_0_60 {
    virtual void* vf0();
    u8 _8[0x58];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_8e4d90_Local38_0_60, field_60, 0x60);
struct Unk_8e4d90_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8e4d90_Self_700 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_8e4d90_Self_700, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8e4d90_Self_700, field_4, 0x4);
struct Unk_8e4d90_Self {
    u8 _0[0x2c8];
    Unk_8e4d90_Self_2c8* field_2c8;
    u8 _2d0[0x430];
    Unk_8e4d90_Self_700* field_700;
};
PKMN_OFFSET_ASSERT(Unk_8e4d90_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_8e4d90_Self, field_700, 0x700);
struct Unk_8e4d90_Local38_0;
struct Unk_8e4d90_Local38 {
    Unk_8e4d90_Local38() {}
    Unk_8e4d90_Local38(const Unk_8e4d90_Local38&);
    Unk_8e4d90_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_8e4d90_Local38, field_0, 0x0);
struct Unk_8e4d90_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_8e4d90_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8e4d90_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8e4d90_Local38_0, field_60, 0x60);
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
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
struct Unk_23bcb40 : Unk_23f4318 {
    void vf0();
    static void* Unk_GetType();
    Unk_23bcb40(u64);
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23bcb40, field_60, 0x60);
struct Unk_8eac60_Local40_18;
struct Unk_8eac60_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_8eac60_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_8eac60_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8eac60_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8eac60_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8eac60_Local40, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23bd220 {};
struct Unk_8eac60_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_8eac60_Local40_18* vf3();
};
struct Unk_8eac60_Self_8;
struct Unk_8eac60_Self {
    u8 _0[0x8];
    Unk_8eac60_Self_8* field_8;
    u8 _10[0x10];
    Unk_23bd220* field_20;
};
PKMN_OFFSET_ASSERT(Unk_8eac60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8eac60_Self, field_20, 0x20);
struct Unk_8eac60_Self_8 {
    u8 _0[0x548];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_8eac60_Self_8, field_548, 0x548);
struct Unk_8eac60_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8eac60_Local40_18, field_48, 0x48);
struct Unk_8ead10_Local40_18;
struct Unk_8ead10_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_8ead10_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_8ead10_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8ead10_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8ead10_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8ead10_Local40, field_18, 0x18);
struct Unk_23bd900 {};
struct Unk_8ead10_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_8ead10_Local40_18* vf3();
};
struct Unk_8ead10_Self_8;
struct Unk_8ead10_Self {
    u8 _0[0x8];
    Unk_8ead10_Self_8* field_8;
    u8 _10[0x10];
    Unk_23bd900* field_20;
};
PKMN_OFFSET_ASSERT(Unk_8ead10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8ead10_Self, field_20, 0x20);
struct Unk_8ead10_Self_8 {
    u8 _0[0x548];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_8ead10_Self_8, field_548, 0x548);
struct Unk_8ead10_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ead10_Local40_18, field_48, 0x48);
struct Unk_8eb080_Local40_18;
struct Unk_8eb080_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_8eb080_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_8eb080_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8eb080_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8eb080_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8eb080_Local40, field_18, 0x18);
struct Unk_23be058 {};
struct Unk_8eb080_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_8eb080_Local40_18* vf3();
};
struct Unk_8eb080_Self_8;
struct Unk_8eb080_Self {
    u8 _0[0x8];
    Unk_8eb080_Self_8* field_8;
    u8 _10[0x10];
    Unk_23be058* field_20;
};
PKMN_OFFSET_ASSERT(Unk_8eb080_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8eb080_Self, field_20, 0x20);
struct Unk_8eb080_Self_8 {
    u8 _0[0x548];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_8eb080_Self_8, field_548, 0x548);
struct Unk_8eb080_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8eb080_Local40_18, field_48, 0x48);
struct Unk_8eb140_Local40_18;
struct Unk_8eb140_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_8eb140_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_8eb140_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8eb140_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8eb140_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8eb140_Local40, field_18, 0x18);
struct Unk_23bd5b8 {};
struct Unk_8eb140_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_8eb140_Local40_18* vf3();
};
struct Unk_8eb140_Self_8;
struct Unk_8eb140_Self {
    u8 _0[0x8];
    Unk_8eb140_Self_8* field_8;
    u8 _10[0x10];
    Unk_23bd5b8* field_20;
};
PKMN_OFFSET_ASSERT(Unk_8eb140_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8eb140_Self, field_20, 0x20);
struct Unk_8eb140_Self_8 {
    u8 _0[0x548];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_8eb140_Self_8, field_548, 0x548);
struct Unk_8eb140_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8eb140_Local40_18, field_48, 0x48);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x71008e38f0
Unk_23bc860::Unk_23bc860(void* a0, u64 a1) : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(a0)) {
    new (reinterpret_cast<Unk_23bc9a8*>(field_550)) Unk_23bc9a8();
    field_700 = a1;
    field_708 = static_cast<u64>(-1);
}

// 0x71008e4d90
void Unk_8e4d90(void* a0) {
    Unk_8e4d90_Self* self = static_cast<Unk_8e4d90_Self*>(a0);
    Unk_8e4d90_Self_2c8* p0 = self->field_2c8;
    Unk_8e4d90_Local38 l0 = p0->vf2();
    Unk_8e4d90_Local38_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        Unk_8e4d90_Local38_0_60* p2 = p1->field_60;
        Unk_8e4d90_Local38_0_60* p3;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_23bcb40::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_8e4d90_Local38_0_60*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = p2;
        }
        reinterpret_cast<Unk_8e4d90_Local38_0_48*>(&p1->field_48)->vf3();
        if (p3 != nullptr) {
            u32 v0 = p3->field_60;
            if (v0 != 1) {
                if (v0 == 0) {
                    Unk_8e4d90_Self_700* p4 = self->field_700;
                    p4->field_0 = 0;
                    Unk_8e4d90_Self_700* p5 = self->field_700;
                    p5->field_4 = 0;
                    return;
                }
                Unk_8e4d90_Self_700* p6 = self->field_700;
                p6->field_0 = 1;
                return;
            }
            Unk_8e4d90_Self_700* p7 = self->field_700;
            p7->field_0 = 0;
            Unk_8e4d90_Self_700* p8 = self->field_700;
            p8->field_4 = 1;
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x71008e6f50
Unk_23bcb40::Unk_23bcb40(u64 a1) : Unk_23f4318(reinterpret_cast<void*>(a1)) {
    field_60 = 0;
}

// 0x71008eac60
Unk_8eac60_Local40_18* Unk_8eac60(void* a0) {
    Unk_8eac60_Self* self = static_cast<Unk_8eac60_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_8->field_548;
    Unk_8eac60_Local40 l0;
    l0.field_0 = 0xacb91c61ffc4bd5;
    l0.field_8 = reinterpret_cast<u64>("BossView");
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_23bd220* r0 = p0->Unk_a7bb80<Unk_23bd220>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_8eac60_Local40_18* p1 = l0.field_18;
    Unk_8eac60_Local40_18* p2;
    if (p1 != nullptr) {
        Unk_8eac60_Local40_18* r1 =
            reinterpret_cast<Unk_8eac60_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        p2 = r1;
    } else {
        p2 = p1;
    }
    self->field_20 = r0;
    return p2;
}

// 0x71008ead10
Unk_8ead10_Local40_18* Unk_8ead10(void* a0) {
    Unk_8ead10_Self* self = static_cast<Unk_8ead10_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_8->field_548;
    Unk_8ead10_Local40 l0;
    l0.field_0 = 0xbe6fa97acc322aba;
    l0.field_8 = reinterpret_cast<u64>("TokuseiView");
    l0.field_10 = 0xb;
    l0.field_18 = nullptr;
    Unk_23bd900* r0 = p0->Unk_a7bb80<Unk_23bd900>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_8ead10_Local40_18* p1 = l0.field_18;
    Unk_8ead10_Local40_18* p2;
    if (p1 != nullptr) {
        Unk_8ead10_Local40_18* r1 =
            reinterpret_cast<Unk_8ead10_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        p2 = r1;
    } else {
        p2 = p1;
    }
    self->field_20 = r0;
    return p2;
}

// 0x71008eb080
Unk_8eb080_Local40_18* Unk_8eb080(void* a0) {
    Unk_8eb080_Self* self = static_cast<Unk_8eb080_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_8->field_548;
    Unk_8eb080_Local40 l0;
    l0.field_0 = 0x582e292aa5334625;
    l0.field_8 = reinterpret_cast<u64>("RemainTimeView");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_23be058* r0 = p0->Unk_a7bb80<Unk_23be058>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_8eb080_Local40_18* p1 = l0.field_18;
    Unk_8eb080_Local40_18* p2;
    if (p1 != nullptr) {
        Unk_8eb080_Local40_18* r1 =
            reinterpret_cast<Unk_8eb080_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        p2 = r1;
    } else {
        p2 = p1;
    }
    self->field_20 = r0;
    return p2;
}

// 0x71008eb140
Unk_8eb140_Local40_18* Unk_8eb140(void* a0) {
    Unk_8eb140_Self* self = static_cast<Unk_8eb140_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_8->field_548;
    Unk_8eb140_Local40 l0;
    l0.field_0 = 0x7642b9fa0b1e470a;
    l0.field_8 = reinterpret_cast<u64>("FogView");
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_23bd5b8* r0 = p0->Unk_a7bb80<Unk_23bd5b8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_8eb140_Local40_18* p1 = l0.field_18;
    Unk_8eb140_Local40_18* p2;
    if (p1 != nullptr) {
        Unk_8eb140_Local40_18* r1 =
            reinterpret_cast<Unk_8eb140_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        p2 = r1;
    } else {
        p2 = p1;
    }
    self->field_20 = r0;
    return p2;
}
