// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>
struct Unk_239bfa0_Kind {
    u32 field_0;
};

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23c1b18;
struct Unk_Table;
struct Unk_ccb8c0_Field78;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_c86f20_Self_20;
struct Unk_c86f20_Self {
    u64 _0[0x4];
    Unk_c86f20_Self_20* field_20;
    u8 _28[0x8];
    u8 field_30[0x120];
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 field_170[0x60];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u8 field_1f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c86f20_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c86f20_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c86f20_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c86f20_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_c86f20_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_c86f20_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_c86f20_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c86f20_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_c86f20_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_c86f20_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_c86f20_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_c86f20_Self, field_1f0, 0x1f0);
struct Unk_c86f20_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c86f20_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c86f20_Self_20, field_48, 0x48);
struct Unk_23de060 {
    virtual ~Unk_23de060();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23de060() {}
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239dbe0;
struct Unk_c88c70_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239dbe0* vf2(u64, u64);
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
struct Unk_c88c70_Local38_0_58;
struct Unk_239dbe0 {
    Unk_239dbe0(Unk_239bfa0_Kind);
    u64 _0[0x1];
    Unk_c88c70_Arg1* field_8;
    Unk_239dbe0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x8];
    Unk_c88c70_Local38_0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_58, 0x58);
struct Unk_c88c70_Local38_0_58_60 {
    virtual u64 vf0();
};
struct Unk_c88c70_Local38_0_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_c88c70_Local38_0_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c88c70_Local38_0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c88c70_Local38_0_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c88c70_Local38_0_58, field_60, 0x60);
struct Unk_c88c70_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
struct Unk_23de150 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
struct Unk_23dcdd0 {
    ~Unk_23dcdd0();
    u64 _0[0xa2];
    u8 field_510[0x20];
    u8 field_530[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_530, 0x530);
struct Unk_23dd610 {
    ~Unk_23dd610();
};
struct Unk_23de358_0 {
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    u8 _8[0x40];
};
struct Unk_23de358_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23de358_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23de358 : Unk_23de358_0, Unk_23de358_48, Unk_23de358_50 {
    void vf0();
    Unk_23de358() {}
};
struct Unk_23de600_0 {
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    u8 _8[0x40];
};
struct Unk_23de600_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23de600_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23de600 : Unk_23de600_0, Unk_23de600_48, Unk_23de600_50 {
    void vf0();
    Unk_23de600(Unk_239a418_Allocator*, Unk_ccb8c0_Field78&, const Unk_Table*);
    u8 _58[0x48];
};
struct Unk_23df3f0 : Unk_23de600 {
    void vf0();
    Unk_23df3f0(void*, void*, void*);
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x558];
    u64 field_618;
    u64 field_620;
    u8 _628[0x8];
    u64 field_630;
    u64 field_638;
    u64 field_640;
    u64 field_648;
};
PKMN_OFFSET_ASSERT(Unk_23df3f0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23df3f0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23df3f0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23df3f0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23df3f0, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23df3f0, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23df3f0, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23df3f0, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23df3f0, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23df3f0, field_648, 0x648);
struct Unk_23dfb38_0 {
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    u8 _8[0x40];
};
struct Unk_23dfb38_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dfb38_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23dfb38 : Unk_23dfb38_0, Unk_23dfb38_48, Unk_23dfb38_50 {
    void vf0();
    Unk_23dfb38() {}
};
struct Unk_c94300_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c94300_Self_350_80_60;
struct Unk_c94300_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_c94300_Self_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c94300_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c94300_Self_350_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c94300_Self_350_80, field_60, 0x60);
struct Unk_c94300_Self_350_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x108];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_c94300_Self_350_80_60, field_110, 0x110);
struct Unk_c94300_Self_350;
struct Unk_c94300_Self {
    u64 _0[0x6a];
    Unk_c94300_Self_350* field_350;
    u8 _358[0x1ac];
    u32 field_504;
};
PKMN_OFFSET_ASSERT(Unk_c94300_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_c94300_Self, field_504, 0x504);
struct Unk_c94300_Self_350 {
    u64 _0[0x10];
    Unk_c94300_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c94300_Self_350, field_80, 0x80);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
void Unk_c874e0(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
extern u32 Unk_2771620;

// 0x7100c86f20
Unk_c86f20_Self_20* Unk_c86f20(void* a0) {
    Unk_c86f20_Self* self = static_cast<Unk_c86f20_Self*>(a0);
    new (self) Unk_23de060;
    u64 v0 = self->field_1d8;
    if (v0 != 0) {
        void* p0 = self->field_1f0;
        self->field_1e0 = 0;
        self->field_1e8 = 0;
        self->field_1d0 = 0;
        self->field_1d8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = self->field_158;
    if (v1 != 0) {
        void* p1 = self->field_170;
        self->field_160 = 0;
        self->field_168 = 0;
        self->field_150 = 0;
        self->field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    Unk_c874e0(self->field_30);
    Unk_c86f20_Self_20* p2 = self->field_20;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c86f20_Self_20_48*>(&p2->field_48)->vf3();
        self->field_20 = nullptr;
        return reinterpret_cast<Unk_c86f20_Self_20*>(r0);
    }
    return p2;
}

// 0x7100c88c70
Unk_239dbe0* Unk_c88c70(void* a0, void* a1, void* a2) {
    Unk_c88c70_Arg1* p1_ = static_cast<Unk_c88c70_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239dbe0* r1 = p1_->vf2(0x150, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_239dbe0(*reinterpret_cast<Unk_239bfa0_Kind*>(p2_));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x150;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        Unk_c88c70_Local38_0_58* p0 = r1->field_58;
        if (p0->field_58 == 0) {
            p0->field_58 = p0->field_60->vf0();
        }
        __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
    }
    Unk_239dbe0* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_239dbe0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c88c70_Local38_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x7100c89700
Unk_239a418_Type* Unk_c89700() {
    return Unk_23de150::Unk_GetType();
}

// 0x7100c8a190
void Unk_c8a190(void* a0) {
    new (a0) Unk_23de358;
    reinterpret_cast<Unk_23dd610*>(static_cast<Unk_23dcdd0*>(a0)->field_510)->~Unk_23dd610();
    static_cast<Unk_23dcdd0*>(a0)->~Unk_23dcdd0();
}

// 0x7100c8a1f0
void Unk_c8a1f0(void* a0) {
    Unk_23dcdd0* self = reinterpret_cast<Unk_23dcdd0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23de358;
    reinterpret_cast<Unk_23dd610*>(self->field_510)->~Unk_23dd610();
    self->~Unk_23dcdd0();
}

// 0x7100c8a240
void Unk_c8a240(void* a0) {
    Unk_23dcdd0* self = reinterpret_cast<Unk_23dcdd0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23de358;
    reinterpret_cast<Unk_23dd610*>(self->field_510)->~Unk_23dd610();
    self->~Unk_23dcdd0();
}

// 0x7100c8a2b0
void Unk_c8a2b0(void* a0) {
    Unk_23dcdd0* self = reinterpret_cast<Unk_23dcdd0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23de358;
    reinterpret_cast<Unk_23dd610*>(self->field_510)->~Unk_23dd610();
    self->~Unk_23dcdd0();
}

// 0x7100c8a300
void Unk_c8a300(void* a0) {
    Unk_23dcdd0* self = reinterpret_cast<Unk_23dcdd0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23de358;
    reinterpret_cast<Unk_23dd610*>(self->field_510)->~Unk_23dd610();
    self->~Unk_23dcdd0();
}

// 0x7100c8f740
Unk_23df3f0::Unk_23df3f0(void* a0, void* a1, void* a2)
    : Unk_23de600(static_cast<Unk_239a418_Allocator*>(a0),
                  *static_cast<Unk_ccb8c0_Field78*>(a1),
                  static_cast<const Unk_Table*>(a2)) {
    u64 v0 = field_b0;
    field_620 = 0;
    field_638 = field_b8;
    field_630 = v0;
    field_618 = 0;
    field_648 = field_a8;
    field_640 = field_a0;
}

// 0x7100c915d0
void Unk_c915d0(void* a0) {
    new (a0) Unk_23dfb38;
    reinterpret_cast<Unk_23dd610*>(static_cast<Unk_23dcdd0*>(a0)->field_530)->~Unk_23dd610();
    static_cast<Unk_23dcdd0*>(a0)->~Unk_23dcdd0();
}

// 0x7100c91630
void Unk_c91630(void* a0) {
    Unk_23dcdd0* self = reinterpret_cast<Unk_23dcdd0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23dfb38;
    reinterpret_cast<Unk_23dd610*>(self->field_530)->~Unk_23dd610();
    self->~Unk_23dcdd0();
}

// 0x7100c91680
void Unk_c91680(void* a0) {
    Unk_23dcdd0* self = reinterpret_cast<Unk_23dcdd0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23dfb38;
    reinterpret_cast<Unk_23dd610*>(self->field_530)->~Unk_23dd610();
    self->~Unk_23dcdd0();
}

// 0x7100c916f0
void Unk_c916f0(void* a0) {
    Unk_23dcdd0* self = reinterpret_cast<Unk_23dcdd0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23dfb38;
    reinterpret_cast<Unk_23dd610*>(self->field_530)->~Unk_23dd610();
    self->~Unk_23dcdd0();
}

// 0x7100c91740
void Unk_c91740(void* a0) {
    Unk_23dcdd0* self = reinterpret_cast<Unk_23dcdd0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23dfb38;
    reinterpret_cast<Unk_23dd610*>(self->field_530)->~Unk_23dd610();
    self->~Unk_23dcdd0();
}

// 0x7100c94300
bool Unk_c94300(void* a0) {
    Unk_c94300_Self* self = static_cast<Unk_c94300_Self*>(a0);
    Unk_c94300_Self_350* p0 = self->field_350;
    if (p0 != nullptr) {
        Unk_c94300_Self_350_80* p1 = p0->field_80;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c94300_Self_350_80_48*>(&p1->field_48)->vf2();
            bool v1;
            if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_c94300_Self_350_80_60* p2 = p1->field_60;
                Unk_239a418_Type* r0 = p2->vf0();
                Unk_239a418_Type* p3 = Unk_23991b0::Unk_GetType();
                Unk_239a418_Type* p4 = r0;
                for (;;) {
                    if (p4 == p3) {
                        break;
                    }
                    Unk_239a418_Type* p5 = p4->field_0;
                    p4 = p5;
                }
                if (p2->field_110 != 0) {
                    u32 v0 = self->field_504;
                    v1 = v0 != 5;
                } else {
                    v1 = false;
                }
            } else {
                v1 = false;
            }
            reinterpret_cast<Unk_c94300_Self_350_80_48*>(&p1->field_48)->vf3();
            return v1;
        }
    }
    return false;
}
