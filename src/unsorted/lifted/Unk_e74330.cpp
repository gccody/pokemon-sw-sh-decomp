// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
// A counted reference, passed by value: the caller releases it.
template <class T>
struct Unk_239a418_Ref {
    ~Unk_239a418_Ref();
    T* m_ptr;
};
struct Unk_239a418_Allocator;
struct Unk_67bdb0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_23f3cc0 : Unk_23f41d0 {
    ~Unk_23f3cc0();
    Unk_23f3cc0(void*);
    u8 field_550[0x1b0];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_23f3cc0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f3cc0, field_700, 0x700);
struct Unk_23f3e08 {
    Unk_23f3e08();
};
struct Unk_e768a0_Result;
struct Unk_e768a0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e768a0_Result* vf2(u64, u64);
};
struct Unk_242f498;
struct Unk_e768a0_Result {
    u32 field_0;
    u8 _4[0x4];
    Unk_242f498* field_8;
    Unk_e768a0_Self* field_10;
};
PKMN_OFFSET_ASSERT(Unk_e768a0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e768a0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e768a0_Result, field_10, 0x10);
struct Unk_e768a0_Local40_18;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_e768a0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_New, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_New, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_New, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_New, field_18, 0x18);
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
struct Unk_e768a0_Result_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e768a0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e768a0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e768a0_Local40_18, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_e78520_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_e78520_Self_10* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_e78520_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e78520_Local78_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e78520_Local78;
struct Unk_e78520_Locale8 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u8 _10[0x8];
    u64 field_18;
    u32 field_20;
    u8 _24[0x2c];
    Unk_e78520_Local78* field_50;
    u64 field_58;
    u8 _60[0x10];
};
PKMN_OFFSET_ASSERT(Unk_e78520_Locale8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e78520_Locale8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e78520_Locale8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e78520_Locale8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e78520_Locale8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e78520_Locale8, field_58, 0x58);
struct Unk_e78520_Local78_8;
struct Unk_e78520_Local78 {
    u32 field_0;
    u8 _4[0x4];
    Unk_e78520_Local78_8* field_8;
    Unk_e78520_Self_10* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_e78520_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e78520_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e78520_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e78520_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e78520_Local78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e78520_Local78, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e78520_Local78, field_30, 0x30);
struct Unk_e78520_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e78520_Self_8;
struct Unk_e78520_Self {
    u32 field_0;
    u8 _4[0x4];
    Unk_e78520_Self_8* field_8;
    Unk_e78520_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_e78520_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e78520_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e78520_Self, field_10, 0x10);
struct Unk_e78520_Self_8 {
    u64 _0[0xc];
    Unk_e78520_Local78_8* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e78520_Self_8, field_60, 0x60);
struct Unk_e78520_Local78_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e78520_Local78_8, field_48, 0x48);
struct Unk_e78520_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e78520_Local38_0, field_48, 0x48);
struct Unk_23994d8 {
    ~Unk_23994d8();
    u64 _0[0x60];
    u64 field_300;
    u64 field_308;
    u64 field_310;
    u64 field_318;
    u8 field_320[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_320, 0x320);
struct Unk_23f4118_0 {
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
    u8 _8[0x40];
};
struct Unk_23f4118_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23f4118_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_23f4118 : Unk_23f4118_0, Unk_23f4118_48, Unk_23f4118_58 {
    void vf0();
    Unk_23f4118() {}
};
void Unk_1307dd0_call(void*, void*, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e7b260(void*);
u64 Unk_67bdb0_getField58(const Unk_67bdb0*);
void Unk_e765a0(void*, void*);
u64 Unk_e7b290(void*, void*, void*);
void Unk_5d0e50(void*);
extern u32 Unk_2771620;

// 0x7100e74330
Unk_23f3cc0::Unk_23f3cc0(void* a0) : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(a0)) {
    new (reinterpret_cast<Unk_23f3e08*>(field_550)) Unk_23f3e08();
    field_700 = 0;
}

// 0x7100e768a0
Unk_e768a0_Result* Unk_e768a0(void* a0) {
    Unk_e768a0_Self* self = static_cast<Unk_e768a0_Self*>(a0);
    Unk_e768a0_Result* r0 = self->vf2(0x18, 8);
    r0->field_0 = 0x736b6264;
    r0->field_8 = nullptr;
    r0->field_10 = self;
    Unk_New l0;
    Unk_242f498* r1 = (&l0)->Create<Unk_242f498>(reinterpret_cast<Unk_239a418_Allocator*>(self));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_e768a0_Result_8_48*>(&r1->field_48)->vf2();
    }
    Unk_242f498* p0 = r0->field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e768a0_Result_8_48*>(&p0->field_48)->vf3();
        r0->field_8 = nullptr;
    }
    r0->field_8 = r1;
    l0.field_0 = 0xe5d621f8a5d3fc6f;
    l0.field_8 = reinterpret_cast<u64>("common/strinput.dat");
    l0.field_10 = 0x13;
    l0.field_18 = nullptr;
    Unk_1307dd0_call(r1, &l0, true);
    Unk_e768a0_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e768a0_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        return r0;
    }
    return r0;
}

// 0x7100e78520
u64 Unk_e78520(void* a0, Unk_239a418_Ref<Unk_239a418> a1) {
    Unk_e78520_Self* self = static_cast<Unk_e78520_Self*>(a0);
    void** p1_ = reinterpret_cast<void**>(&a1);
    Unk_e78520_Self* p0;
    if (self != nullptr) {
        u32 v0 = self->field_0;
        p0 = v0 == 0x736b6264 ? self : nullptr;
    } else {
        p0 = self;
    }
    Unk_e78520_Self_10* p1 = p0->field_10;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1);
    ++r0->field_80;
    Unk_23a0e68* r1 = p1->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_23a0e68(0x40);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_e78520_Result1_48*>(&r1->field_48)->vf2();
    }
    Unk_e78520_Local78_8* p2 = p0->field_8->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e78520_Local78_8_48*>(&p2->field_48)->vf2();
    }
    Unk_e78520_Local38_0* l2;
    Unk_e78520_Local78 l1;
    Unk_e78520_Locale8 l0;
    *reinterpret_cast<u64*>(&l0) = 0xa421763c712232fc;
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(r1));
    l1.field_0 = 0x3e;
    l1.field_8 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e78520_Local78_8_48*>(&p2->field_48)->vf2();
    }
    l1.field_10 = p0->field_10;
    l1.field_18 = 0xcbf29ce484222645;
    l1.field_20 = 0xa421783c71223662;
    l1.field_28 = 0xa421773c712234af;
    l1.field_30 = 1;
    Unk_e7b260(&l0);
    l0.field_0 = 1;
    l0.field_20 = 0;
    l0.field_18 = 0x100000003;
    l0.field_8 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r1));
    u64 r2 = Unk_67bdb0_getField58(static_cast<const Unk_67bdb0*>(*p1_));
    l0.field_50 = &l1;
    l0.field_58 = r2;
    Unk_e765a0(&l2, p0->field_10);
    u64 r3 = Unk_e7b290(*p1_, p0->field_10, &l0);
    Unk_e78520_Local38_0* p3 = l2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e78520_Local38_0_48*>(&p3->field_48)->vf2();
        Unk_5d0e50(p3);
        reinterpret_cast<Unk_e78520_Local38_0_48*>(&p3->field_48)->vf3();
        reinterpret_cast<Unk_e78520_Local38_0_48*>(&p3->field_48)->vf3();
        l2 = nullptr;
    } else {
        Unk_5d0e50(nullptr);
    }
    Unk_e78520_Local78_8* p4 = l1.field_8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e78520_Local78_8_48*>(&p4->field_48)->vf3();
        l1.field_8 = nullptr;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e78520_Local78_8_48*>(&p2->field_48)->vf3();
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_e78520_Result1_48*>(&r1->field_48)->vf3();
        return r3;
    }
    return r3;
}

// 0x7100e7ae40
void Unk_e7ae40(void* a0) {
    new (a0) Unk_23f4118;
    u64 v0 = static_cast<Unk_23994d8*>(a0)->field_308;
    if (v0 != 0) {
        void* p0 = static_cast<Unk_23994d8*>(a0)->field_320;
        static_cast<Unk_23994d8*>(a0)->field_318 = 0;
        static_cast<Unk_23994d8*>(a0)->field_310 = 0;
        static_cast<Unk_23994d8*>(a0)->field_308 = 0;
        static_cast<Unk_23994d8*>(a0)->field_300 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    static_cast<Unk_23994d8*>(a0)->~Unk_23994d8();
}

// 0x7100e7aea0
void Unk_e7aea0(void* a0) {
    new (a0) Unk_23f4118;
    u64 v0 = static_cast<Unk_23994d8*>(a0)->field_308;
    if (v0 != 0) {
        void* p0 = static_cast<Unk_23994d8*>(a0)->field_320;
        static_cast<Unk_23994d8*>(a0)->field_318 = 0;
        static_cast<Unk_23994d8*>(a0)->field_310 = 0;
        static_cast<Unk_23994d8*>(a0)->field_308 = 0;
        static_cast<Unk_23994d8*>(a0)->field_300 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    static_cast<Unk_23994d8*>(a0)->~Unk_23994d8();
}

// 0x7100e7b020
void Unk_e7b020(void* a0) {
    Unk_23994d8* self = reinterpret_cast<Unk_23994d8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23f4118;
    u64 v0 = self->field_308;
    if (v0 != 0) {
        void* p0 = self->field_320;
        self->field_318 = 0;
        self->field_310 = 0;
        self->field_308 = 0;
        self->field_300 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    self->~Unk_23994d8();
}

// 0x7100e7b100
void Unk_e7b100(void* a0) {
    Unk_23994d8* self = reinterpret_cast<Unk_23994d8*>(static_cast<u8*>(a0) - 0x58);
    new (self) Unk_23f4118;
    u64 v0 = self->field_308;
    if (v0 != 0) {
        void* p0 = self->field_320;
        self->field_318 = 0;
        self->field_310 = 0;
        self->field_308 = 0;
        self->field_300 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    self->~Unk_23994d8();
}

// 0x7100e7b170
void Unk_e7b170(void* a0) {
    Unk_23994d8* self = reinterpret_cast<Unk_23994d8*>(static_cast<u8*>(a0) - 0x58);
    new (self) Unk_23f4118;
    u64 v0 = self->field_308;
    if (v0 != 0) {
        void* p0 = self->field_320;
        self->field_318 = 0;
        self->field_310 = 0;
        self->field_308 = 0;
        self->field_300 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    self->~Unk_23994d8();
}
