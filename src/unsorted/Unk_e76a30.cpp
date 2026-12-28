// Scope: common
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
struct Unk_67bdb0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_e76a30_Self_10 {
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
    Unk_e76a30_Self_10* field_8;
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
struct Unk_e76a30_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e76a30_Local78_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e76a30_Local78;
struct Unk_e76a30_Locale8 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
    u8 _10[0x8];
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u8 _30[0x18];
    bool (*field_48)(void*, void*, void*, u64);
    Unk_e76a30_Local78* field_50;
    u64 field_58;
    u8 _60[0x10];
};
PKMN_OFFSET_ASSERT(Unk_e76a30_Locale8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e76a30_Locale8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e76a30_Locale8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e76a30_Locale8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e76a30_Locale8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e76a30_Locale8, field_58, 0x58);
struct Unk_e76a30_Local78_8;
struct Unk_e76a30_Local78 {
    u32 field_0;
    u8 _4[0x4];
    Unk_e76a30_Local78_8* field_8;
    Unk_e76a30_Self_10* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_e76a30_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e76a30_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e76a30_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e76a30_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e76a30_Local78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e76a30_Local78, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e76a30_Local78, field_30, 0x30);
struct Unk_e76a30_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e76a30_Self_8;
struct Unk_e76a30_Self {
    u32 field_0;
    u8 _4[0x4];
    Unk_e76a30_Self_8* field_8;
    Unk_e76a30_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_e76a30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e76a30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e76a30_Self, field_10, 0x10);
struct Unk_e76a30_Self_8 {
    u64 _0[0xc];
    Unk_e76a30_Local78_8* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e76a30_Self_8, field_60, 0x60);
struct Unk_e76a30_Local78_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e76a30_Local78_8, field_48, 0x48);
struct Unk_e76a30_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e76a30_Local38_0, field_48, 0x48);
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

__attribute__((visibility("hidden"))) bool Unk_e76d10(void*, void*, void*, u64);
u8 Unk_7c2280();
// 0x7100e76a30
u64 Unk_e76a30(void* a0, Unk_239a418_Ref<Unk_239a418> a1) {
    Unk_e76a30_Self* self = static_cast<Unk_e76a30_Self*>(a0);
    void** p1_ = reinterpret_cast<void**>(&a1);
    Unk_e76a30_Self* p0;
    if (self != nullptr) {
        u32 v0 = self->field_0;
        p0 = v0 == 0x736b6264 ? self : nullptr;
    } else {
        p0 = self;
    }
    Unk_e76a30_Self_10* p1 = p0->field_10;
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
        reinterpret_cast<Unk_e76a30_Result1_48*>(&r1->field_48)->vf2();
    }
    Unk_e76a30_Local78_8* p2 = p0->field_8->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e76a30_Local78_8_48*>(&p2->field_48)->vf2();
    }
    Unk_e76a30_Local38_0* l2;
    Unk_e76a30_Local78 l1;
    Unk_e76a30_Locale8 l0;
    *reinterpret_cast<u64*>(&l0) = 0xb9e4e16c5c7aa083;
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(r1));
    l1.field_0 = 62;
    l1.field_8 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e76a30_Local78_8_48*>(&p2->field_48)->vf2();
    }
    l1.field_10 = p0->field_10;
    l1.field_18 = 0xb9e4e56c5c7aa74f;
    l1.field_20 = 0xb9e4e36c5c7aa3e9;
    l1.field_28 = 0xcbf29ce484222645;
    l1.field_30 = 2;
    Unk_e7b260(&l0);
    l0.field_4 = 4;
    l0.field_20 = 0;
    switch (Unk_7c2280()) {
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
            l0.field_0 = 4;
            l0.field_1c = 1;
            l0.field_18 = 12;
            break;
        case 1:
            l0.field_0 = 0;
            l0.field_1c = 1;
            l0.field_18 = 6;
            break;
        case 8:
            l0.field_0 = 7;
            l0.field_1c = 1;
            l0.field_18 = 6;
            break;
        case 9:
            l0.field_0 = 5;
            l0.field_1c = 1;
            l0.field_18 = 6;
            break;
        case 10:
            l0.field_0 = 6;
            l0.field_1c = 1;
            l0.field_18 = 6;
            break;
    }
    l0.field_8 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r1));
    u64 r2 = Unk_67bdb0_getField58(static_cast<const Unk_67bdb0*>(*p1_));
    l0.field_48 = &Unk_e76d10;
    l0.field_50 = &l1;
    l0.field_58 = r2;
    Unk_e765a0(&l2, p0->field_10);
    u64 r3 = Unk_e7b290(*p1_, p0->field_10, &l0);
    Unk_e76a30_Local38_0* p3 = l2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e76a30_Local38_0_48*>(&p3->field_48)->vf2();
        Unk_5d0e50(p3);
        reinterpret_cast<Unk_e76a30_Local38_0_48*>(&p3->field_48)->vf3();
        reinterpret_cast<Unk_e76a30_Local38_0_48*>(&p3->field_48)->vf3();
        l2 = nullptr;
    } else {
        Unk_5d0e50(nullptr);
    }
    Unk_e76a30_Local78_8* p4 = l1.field_8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e76a30_Local78_8_48*>(&p4->field_48)->vf3();
        l1.field_8 = nullptr;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e76a30_Local78_8_48*>(&p2->field_48)->vf3();
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_e76a30_Result1_48*>(&r1->field_48)->vf3();
        return r3;
    }
    return r3;
}

// 0x7100e77d00
u64 Unk_e77d00(void* a0, Unk_239a418_Ref<Unk_239a418> a1) {
    Unk_e76a30_Self* self = static_cast<Unk_e76a30_Self*>(a0);
    void** p1_ = reinterpret_cast<void**>(&a1);
    Unk_e76a30_Self* p0;
    if (self != nullptr) {
        u32 v0 = self->field_0;
        p0 = v0 == 0x736b6264 ? self : nullptr;
    } else {
        p0 = self;
    }
    Unk_e76a30_Self_10* p1 = p0->field_10;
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
        reinterpret_cast<Unk_e76a30_Result1_48*>(&r1->field_48)->vf2();
    }
    Unk_e76a30_Local78_8* p2 = p0->field_8->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e76a30_Local78_8_48*>(&p2->field_48)->vf2();
    }
    Unk_e76a30_Self_10* p1b = p0->field_10;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r3->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v2] = reinterpret_cast<u64>(p1b);
    ++r3->field_80;
    Unk_23a0e68* r2 = p1b->vf2(0x80, 8);
    if (r2 == nullptr) {
        p1b->vf23();
    }
    new (r2) Unk_23a0e68(0x40);
    r2->field_8 = p1b;
    r2->field_10 = r2;
    r2->field_18 = 0x80;
    r2->field_20 = 8;
    --r3->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_e76a30_Result1_48*>(&r2->field_48)->vf2();
    }
    Unk_e76a30_Local38_0* l2;
    Unk_e76a30_Local78 l1;
    Unk_e76a30_Locale8 l0;
    *reinterpret_cast<u64*>(&l0) = 0xc462d626ff5efb42;
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(r1));
    l1.field_0 = 62;
    l1.field_8 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e76a30_Local78_8_48*>(&p2->field_48)->vf2();
    }
    l1.field_10 = p0->field_10;
    l1.field_18 = 0xb9e4e56c5c7aa74f;
    l1.field_20 = 0xb9e4e36c5c7aa3e9;
    l1.field_28 = 0xc462d426ff5ef7dc;
    l1.field_30 = 16;
    Unk_e7b260(&l0);
    l0.field_4 = 4;
    l0.field_20 = 0;
    switch (Unk_7c2280()) {
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
            l0.field_0 = 4;
            l0.field_1c = 1;
            l0.field_18 = 10;
            break;
        case 1:
            l0.field_0 = 0;
            l0.field_1c = 1;
            l0.field_18 = 5;
            break;
        case 8:
            l0.field_0 = 7;
            l0.field_1c = 1;
            l0.field_18 = 5;
            break;
        case 9:
            l0.field_0 = 5;
            l0.field_1c = 1;
            l0.field_18 = 5;
            break;
        case 10:
            l0.field_0 = 6;
            l0.field_1c = 1;
            l0.field_18 = 5;
            break;
    }
    l0.field_8 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r1));
    u64 r4 = Unk_67bdb0_getField58(static_cast<const Unk_67bdb0*>(*p1_));
    l0.field_48 = &Unk_e76d10;
    l0.field_50 = &l1;
    l0.field_58 = r4;
    Unk_e765a0(&l2, p0->field_10);
    u64 r5 = Unk_e7b290(*p1_, p0->field_10, &l0);
    Unk_e76a30_Local38_0* p3 = l2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e76a30_Local38_0_48*>(&p3->field_48)->vf2();
        Unk_5d0e50(p3);
        reinterpret_cast<Unk_e76a30_Local38_0_48*>(&p3->field_48)->vf3();
        reinterpret_cast<Unk_e76a30_Local38_0_48*>(&p3->field_48)->vf3();
        l2 = nullptr;
    } else {
        Unk_5d0e50(nullptr);
    }
    Unk_e76a30_Local78_8* p4 = l1.field_8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e76a30_Local78_8_48*>(&p4->field_48)->vf3();
        l1.field_8 = nullptr;
    }
    if (r2 != nullptr) {
        reinterpret_cast<Unk_e76a30_Result1_48*>(&r2->field_48)->vf3();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e76a30_Local78_8_48*>(&p2->field_48)->vf3();
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_e76a30_Result1_48*>(&r1->field_48)->vf3();
        return r5;
    }
    return r5;
}

// 0x7100e77960
u64 Unk_e77960(void* a0, Unk_239a418_Ref<Unk_239a418> a1) {
    Unk_e76a30_Self* self = static_cast<Unk_e76a30_Self*>(a0);
    void** p1_ = reinterpret_cast<void**>(&a1);
    Unk_e76a30_Self* p0;
    if (self != nullptr) {
        u32 v0 = self->field_0;
        p0 = v0 == 0x736b6264 ? self : nullptr;
    } else {
        p0 = self;
    }
    Unk_e76a30_Self_10* p1 = p0->field_10;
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
        reinterpret_cast<Unk_e76a30_Result1_48*>(&r1->field_48)->vf2();
    }
    Unk_e76a30_Local78_8* p2 = p0->field_8->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e76a30_Local78_8_48*>(&p2->field_48)->vf2();
    }
    Unk_e76a30_Self_10* p1b = p0->field_10;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r3->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v2] = reinterpret_cast<u64>(p1b);
    ++r3->field_80;
    Unk_23a0e68* r2 = p1b->vf2(0x80, 8);
    if (r2 == nullptr) {
        p1b->vf23();
    }
    new (r2) Unk_23a0e68(0x40);
    r2->field_8 = p1b;
    r2->field_10 = r2;
    r2->field_18 = 0x80;
    r2->field_20 = 8;
    --r3->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_e76a30_Result1_48*>(&r2->field_48)->vf2();
    }
    Unk_e76a30_Local38_0* l2;
    Unk_e76a30_Local78 l1;
    Unk_e76a30_Locale8 l0;
    *reinterpret_cast<u64*>(&l0) = 0x85774f59e4e87e12;
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(r1));
    l1.field_0 = 12;
    l1.field_8 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e76a30_Local78_8_48*>(&p2->field_48)->vf2();
    }
    l1.field_10 = p0->field_10;
    l1.field_18 = 0xb9e4e56c5c7aa74f;
    l1.field_20 = 0xb9e4e36c5c7aa3e9;
    l1.field_28 = 0xb9e4e06c5c7a9ed0;
    l1.field_30 = 1;
    Unk_e7b260(&l0);
    l0.field_4 = 4;
    l0.field_20 = 0;
    switch (Unk_7c2280()) {
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
            l0.field_0 = 4;
            l0.field_1c = 1;
            l0.field_18 = 16;
            break;
        case 1:
            l0.field_0 = 0;
            l0.field_1c = 1;
            l0.field_18 = 8;
            break;
        case 8:
            l0.field_0 = 7;
            l0.field_1c = 1;
            l0.field_18 = 8;
            break;
        case 9:
            l0.field_0 = 5;
            l0.field_1c = 1;
            l0.field_18 = 8;
            break;
        case 10:
            l0.field_0 = 6;
            l0.field_1c = 1;
            l0.field_18 = 8;
            break;
    }
    l0.field_8 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r1));
    u64 r4 = Unk_67bdb0_getField58(static_cast<const Unk_67bdb0*>(*p1_));
    l0.field_48 = &Unk_e76d10;
    l0.field_50 = &l1;
    l0.field_58 = r4;
    Unk_e765a0(&l2, p0->field_10);
    u64 r5 = Unk_e7b290(*p1_, p0->field_10, &l0);
    Unk_e76a30_Local38_0* p3 = l2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e76a30_Local38_0_48*>(&p3->field_48)->vf2();
        Unk_5d0e50(p3);
        reinterpret_cast<Unk_e76a30_Local38_0_48*>(&p3->field_48)->vf3();
        reinterpret_cast<Unk_e76a30_Local38_0_48*>(&p3->field_48)->vf3();
        l2 = nullptr;
    } else {
        Unk_5d0e50(nullptr);
    }
    Unk_e76a30_Local78_8* p4 = l1.field_8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e76a30_Local78_8_48*>(&p4->field_48)->vf3();
        l1.field_8 = nullptr;
    }
    if (r2 != nullptr) {
        reinterpret_cast<Unk_e76a30_Result1_48*>(&r2->field_48)->vf3();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e76a30_Local78_8_48*>(&p2->field_48)->vf3();
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_e76a30_Result1_48*>(&r1->field_48)->vf3();
        return r5;
    }
    return r5;
}
