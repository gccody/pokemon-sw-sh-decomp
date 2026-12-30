// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
// A reference passed by value: the caller makes it and lets it go.
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    T* m_ptr;
};
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_102dae0_Self_8;
struct Unk_102dae0_Self_148;
struct Unk_102dae0_Self {
    u64 _0[0x1];
    Unk_102dae0_Self_8* field_8;
    u8 _10[0x58];
    void* field_68;
    u8 _70[0xd0];
    u64 field_140;
    Unk_102dae0_Self_148* field_148;
    u8 _150[0x2cc];
    u32 field_41c;
    u32 field_420;
    u32 field_424;
    u8 field_428;
};
PKMN_OFFSET_ASSERT(Unk_102dae0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_102dae0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_102dae0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_102dae0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_102dae0_Self, field_41c, 0x41c);
PKMN_OFFSET_ASSERT(Unk_102dae0_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_102dae0_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_102dae0_Self, field_428, 0x428);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_240ab30;
struct Unk_102dae0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_240ab30* vf2(u64, u64);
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
struct Unk_240ab30 {
    Unk_240ab30(u32, u32);
    u64 _0[0x1];
    Unk_102dae0_Self_8* field_8;
    Unk_240ab30* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_240ab30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_48, 0x48);
struct Unk_102dae0_Self_148_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_240ab30* vf3();
};
struct Unk_102dae0_Self_148 {
    u64 _0[0x6];
    Unk_240ab30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_102dae0_Self_148, field_30, 0x30);
struct Unk_102dc50_Self_8;
struct Unk_102dc50_Self_148;
struct Unk_102dc50_Self {
    u64 _0[0x1];
    Unk_102dc50_Self_8* field_8;
    u8 _10[0x58];
    void* field_68;
    u8 _70[0xd0];
    u64 field_140;
    Unk_102dc50_Self_148* field_148;
    u8 _150[0x2d4];
    u32 field_424;
    bool field_428;
};
PKMN_OFFSET_ASSERT(Unk_102dc50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_102dc50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_102dc50_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_102dc50_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_102dc50_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_102dc50_Self, field_428, 0x428);
struct Unk_240ac10;
struct Unk_102dc50_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_240ac10* vf2(u64, u64);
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
struct Unk_240ac10 {
    Unk_240ac10(u32);
    u64 _0[0x1];
    Unk_102dc50_Self_8* field_8;
    Unk_240ac10* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_240ac10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_48, 0x48);
struct Unk_102dc50_Self_148_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_240ac10* vf3();
};
struct Unk_102dc50_Self_148 {
    u64 _0[0x6];
    Unk_240ac10* field_30;
};
PKMN_OFFSET_ASSERT(Unk_102dc50_Self_148, field_30, 0x30);
struct Unk_102fc40_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_102fc40_Self_8, field_54, 0x54);
struct Unk_102fc40_Self_0 {
    u64 _0[0x28];
    u64 field_140;
};
PKMN_OFFSET_ASSERT(Unk_102fc40_Self_0, field_140, 0x140);
struct Unk_102fc40_Self {
    Unk_102fc40_Self_0* field_0;
    Unk_102fc40_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_102fc40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_102fc40_Self, field_8, 0x8);
class Unk_23a7aa8;
void Unk_76f6c0(void*, Unk_23a7aa8&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x710102dae0
Unk_240ab30* Unk_102dae0(void* a0, Unk_239a418_Ref<Unk_239a418> a1, u32 a2, u32 a3) {
    Unk_102dae0_Self* self = static_cast<Unk_102dae0_Self*>(a0);
    void** p1_ = reinterpret_cast<void**>(&a1);
    self->field_41c = a2;
    self->field_420 = a3;
    self->field_424 = 0;
    self->field_428 = 1;
    Unk_76f6c0(self->field_68, *reinterpret_cast<Unk_23a7aa8*>(*p1_));
    self->field_140 = 1;
    Unk_102dae0_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_240ab30* r1 = p0->vf2(0xe0, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_240ab30(a2, a3);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0xe0;
    r1->field_20 = 8;
    --r0->field_80;
    Unk_102dae0_Self_148* p2;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_102dae0_Self_148_30_48*>(&r1->field_48)->vf2();
        Unk_102dae0_Self_148* p1 = self->field_148;
        reinterpret_cast<Unk_102dae0_Self_148_30_48*>(&r1->field_48)->vf2();
        p2 = p1;
    } else {
        Unk_102dae0_Self_148* p3 = self->field_148;
        p2 = p3;
    }
    Unk_240ab30* p4 = p2->field_30;
    p2->field_30 = r1;
    Unk_240ab30* p5;
    if (p4 == nullptr) {
        p5 = p4;
    } else {
        Unk_240ab30* r2 = reinterpret_cast<Unk_102dae0_Self_148_30_48*>(&p4->field_48)->vf3();
        p5 = r2;
    }
    if (r1 == nullptr) {
        return p5;
    }
    return reinterpret_cast<Unk_102dae0_Self_148_30_48*>(&r1->field_48)->vf3();
}

// 0x710102dc50
Unk_240ac10* Unk_102dc50(void* a0, Unk_239a418_Ref<Unk_239a418> a1, u32 a2) {
    Unk_102dc50_Self* self = static_cast<Unk_102dc50_Self*>(a0);
    void** p1_ = reinterpret_cast<void**>(&a1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x41c) = 0;
    self->field_424 = a2;
    self->field_428 = false;
    Unk_76f6c0(self->field_68, *reinterpret_cast<Unk_23a7aa8*>(*p1_));
    self->field_140 = 1;
    Unk_102dc50_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_240ac10* r1 = p0->vf2(0xd8, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_240ac10(a2);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0xd8;
    r1->field_20 = 8;
    --r0->field_80;
    Unk_102dc50_Self_148* p2;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_102dc50_Self_148_30_48*>(&r1->field_48)->vf2();
        Unk_102dc50_Self_148* p1 = self->field_148;
        reinterpret_cast<Unk_102dc50_Self_148_30_48*>(&r1->field_48)->vf2();
        p2 = p1;
    } else {
        Unk_102dc50_Self_148* p3 = self->field_148;
        p2 = p3;
    }
    Unk_240ac10* p4 = p2->field_30;
    p2->field_30 = r1;
    Unk_240ac10* p5;
    if (p4 == nullptr) {
        p5 = p4;
    } else {
        Unk_240ac10* r2 = reinterpret_cast<Unk_102dc50_Self_148_30_48*>(&p4->field_48)->vf3();
        p5 = r2;
    }
    if (r1 == nullptr) {
        return p5;
    }
    return reinterpret_cast<Unk_102dc50_Self_148_30_48*>(&r1->field_48)->vf3();
}

// 0x710102fc40
void Unk_102fc40(void* a0) {
    Unk_102fc40_Self* self = static_cast<Unk_102fc40_Self*>(a0);
    Unk_102fc40_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_102fc40_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_140 = 0x300000009;
}
