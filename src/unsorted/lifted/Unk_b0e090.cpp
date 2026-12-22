// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_b0e090_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b0e090_Self_18, field_54, 0x54);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a7be8;
struct Unk_b0e090_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7be8* vf2(u64, u64);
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
struct Unk_23a7be8 {
    Unk_23a7be8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_b0e090_Self_10* field_8;
    Unk_23a7be8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_48, 0x48);
struct Unk_b0e090_Self_0_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b0e090_Self_0 {
    u32 _0[0x29];
    u8 field_a4;
    u8 _a5[0x3];
    u32 field_a8;
    u8 _ac[0x9c];
    Unk_23a7be8* field_148;
    u8 field_150[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b0e090_Self_0, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_b0e090_Self_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b0e090_Self_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_b0e090_Self_0, field_150, 0x150);
struct Unk_b0e090_Self {
    Unk_b0e090_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b0e090_Self_10* field_10;
    Unk_b0e090_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b0e090_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b0e090_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b0e090_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b0e090_Self, field_18, 0x18);
struct Unk_b0e090_Arg1 {
    u32 _0[0x205];
    u8 field_814[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b0e090_Arg1, field_814, 0x814);
struct Unk_b0e270_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b0e270_Self_10, field_54, 0x54);
struct Unk_b0e270_Self_0 {
    u32 _0[0x29];
    u8 field_a4;
    u8 _a5[0x3];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_b0e270_Self_0, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_b0e270_Self_0, field_a8, 0xa8);
struct Unk_b0e270_Self {
    Unk_b0e270_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b0e270_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b0e270_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b0e270_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b0e270_Self, field_10, 0x10);
struct Unk_b0e670_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b0e670_Self_10, field_54, 0x54);
struct Unk_b0e670_Self_0 {
    u64 _0[0x14];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b0e670_Self_0, field_a0, 0xa0);
struct Unk_b0e670_Self {
    Unk_b0e670_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b0e670_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b0e670_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b0e670_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b0e670_Self, field_10, 0x10);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_785320_call(void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u32 Unk_2771620;

// 0x7100b0e090
void Unk_b0e090(void* a0, void* a1) {
    Unk_b0e090_Self* self = static_cast<Unk_b0e090_Self*>(a0);
    Unk_b0e090_Arg1* p1_ = static_cast<Unk_b0e090_Arg1*>(a1);
    Unk_b0e090_Self_18* p0 = self->field_18;
    if (p0 == nullptr) {
        return;
    }
    Unk_b0e090_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_b0e090_Self_10* p2 = self->field_10;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p2);
    ++r0->field_80;
    Unk_23a7be8* r1 = p2->vf2(0x90, 8);
    if (r1 == nullptr) {
        p2->vf23();
    }
    new (r1) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(self->field_10));
    r1->field_8 = p2;
    r1->field_10 = r1;
    r1->field_18 = 0x90;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_b0e090_Self_0_148_48*>(&r1->field_48)->vf2();
    }
    Unk_23a7be8* p3 = p1->field_148;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b0e090_Self_0_148_48*>(&p3->field_48)->vf3();
        p1->field_148 = nullptr;
    }
    p1->field_148 = r1;
    Unk_785320_call(r1, p1_);
    memcpy(p1->field_150, reinterpret_cast<const void*>(p1_->field_814), 0x100);
    p1->field_a8 = self->field_8;
    p1->field_a4 = 1;
}

// 0x7100b0e270
void Unk_b0e270(void* a0) {
    Unk_b0e270_Self* self = static_cast<Unk_b0e270_Self*>(a0);
    Unk_b0e270_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b0e270_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_a8 = self->field_8;
    p1->field_a4 = 1;
}

// 0x7100b0e670
void Unk_b0e670(void* a0) {
    Unk_b0e670_Self* self = static_cast<Unk_b0e670_Self*>(a0);
    Unk_b0e670_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b0e670_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_a0 = self->field_8;
}
