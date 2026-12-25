// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_239bd80;
struct Unk_23c1b18;
struct Unk_619060_0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_1341100_Self_458;
struct Unk_1341100_Self_468;
struct Unk_1341100_Self {
    u64 _0[0x44];
    u8 field_220[0x110];
    u8 field_330[0x110];
    u64 field_440;
    u8 _448[0x10];
    Unk_1341100_Self_458* field_458;
    void* field_460;
    Unk_1341100_Self_468* field_468;
};
PKMN_OFFSET_ASSERT(Unk_1341100_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1341100_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_1341100_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_1341100_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_1341100_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_1341100_Self, field_468, 0x468);
struct Unk_1341100_Self_468_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1341100_Self_458 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1341100_Self_458, field_8, 0x8);
struct Unk_1341100_Self_468 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1341100_Self_468, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a7aa8;
struct Unk_134fe60_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_134fe60_Arg2* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_134fe60_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_134fe60_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_134fe60_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_134fe60_Arg1_0, field_48, 0x48);
void* Unk_b8ae40(void*, u64, u64);
void Unk_618ec0(void*, Unk_239bd80*, const u64&);
void Unk_619060(Unk_619060_0*, bool, const u64&);
Unk_1341100_Self_468* Unk_b8b050(void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_598de0(u64, u64, u64, u8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u32 Unk_134fa00(u64, void*, void*, u32, void*);
extern u32 Unk_2771620;

// 0x7101341100
void Unk_1341100(void* a0, void* a1) {
    Unk_1341100_Self* self = static_cast<Unk_1341100_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_1341100_Self_458* p0 = self->field_458;
    void* r0 =
        Unk_b8ae40(p0, reinterpret_cast<u64>(p0->field_8), reinterpret_cast<u64>(self->field_220));
    self->field_460 = r0;
    void* p1 = *p1_;
    void* p2 = &self->field_460;
    Unk_1341100_Self_468* l0;
    l0 = reinterpret_cast<Unk_1341100_Self_468*>(0x8);
    Unk_618ec0(r0, static_cast<Unk_239bd80*>(p1), *reinterpret_cast<u64*>(&l0));
    void* p3 = self->field_460;
    l0 = nullptr;
    Unk_619060(static_cast<Unk_619060_0*>(p3), false, *reinterpret_cast<u64*>(&l0));
    Unk_1341100_Self_458* p4 = self->field_458;
    Unk_1341100_Self_468* r1 = Unk_b8b050(&l0, p4->field_8, p2);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1341100_Self_468_48*>(&r1->field_48)->vf2();
    }
    l0 = r1;
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p4),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_1341100_Self_468* p5 = l0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1341100_Self_468_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1341100_Self_468_48*>(&r1->field_48)->vf2();
    }
    Unk_1341100_Self_468* p6 = self->field_468;
    self->field_468 = r1;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1341100_Self_468_48*>(&p6->field_48)->vf3();
    }
    Unk_598de0(reinterpret_cast<u64>(self->field_468), self->field_440,
               reinterpret_cast<u64>(self->field_330), 1);
}

// 0x710134fe60
bool Unk_134fe60(u64 a0, void* a1, void* a2, u32 a3, void* a4) {
    Unk_134fe60_Arg1_0** p1_ = static_cast<Unk_134fe60_Arg1_0**>(a1);
    Unk_134fe60_Arg2* p2_ = static_cast<Unk_134fe60_Arg2*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p2_);
    ++r0->field_80;
    Unk_23a7aa8* r1 = p2_->vf2(0xb8, 8);
    if (r1 == nullptr) {
        p2_->vf23();
    }
    new (r1) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p2_));
    r1->field_8 = p2_;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_134fe60_Local58_0_48*>(&r1->field_48)->vf2();
    }
    Unk_134fe60_Arg1_0* p0 = *p1_;
    Unk_134fe60_Arg1_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_134fe60_Arg1_0_48*>(&p0->field_48)->vf2();
    }
    Unk_23a7aa8* l1;
    l1 = r1;
    u32 v1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_134fe60_Local58_0_48*>(&r1->field_48)->vf2();
        u32 r2 = Unk_134fa00(a0, &l0, &l1, a3, a4);
        reinterpret_cast<Unk_134fe60_Local58_0_48*>(&r1->field_48)->vf3();
        l1 = nullptr;
        v1 = r2;
    } else {
        u32 r3 = Unk_134fa00(a0, &l0, &l1, a3, a4);
        v1 = r3;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_134fe60_Arg1_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_134fe60_Local58_0_48*>(&r1->field_48)->vf3();
        return (v1 & 1) != 0;
    }
    return (v1 & 1) != 0;
}
