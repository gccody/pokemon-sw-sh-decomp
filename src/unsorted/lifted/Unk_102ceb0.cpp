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
struct Unk_102ceb0_Self {
    u8 _0[0x120];
    void* field_120;
};
PKMN_OFFSET_ASSERT(Unk_102ceb0_Self, field_120, 0x120);
struct Unk_102da40_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_102da40_Self {
    u8 _0[0x120];
    void* field_120;
};
PKMN_OFFSET_ASSERT(Unk_102da40_Self, field_120, 0x120);
struct Unk_102da40_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102da40_Arg1_0, field_48, 0x48);
struct Unk_102e800_Self_90;
struct Unk_102e800_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_102e800_Self_90* vf3();
};
struct Unk_102e800_Self {
    u8 _0[0x90];
    Unk_102e800_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_102e800_Self, field_90, 0x90);
struct Unk_102e800_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102e800_Self_90, field_48, 0x48);
struct Unk_102e850_Self {
    u8 _0[0x10];
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_102e850_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_102e850_Self, field_30, 0x30);
struct Unk_102e890_Arg1_18;
struct Unk_102e890_Arg1_20;
struct Unk_102e890_Arg1_28;
struct Unk_102e890_Arg1_30;
struct Unk_102e890_Arg1_38;
struct Unk_102e890_Arg1_40;
struct Unk_102e890_Arg1 {
    u8 _0[0x18];
    Unk_102e890_Arg1_18* field_18;
    Unk_102e890_Arg1_20* field_20;
    Unk_102e890_Arg1_28* field_28;
    Unk_102e890_Arg1_30* field_30;
    Unk_102e890_Arg1_38* field_38;
    Unk_102e890_Arg1_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_102e890_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_102e890_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_102e890_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_102e890_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_102e890_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_102e890_Arg1, field_40, 0x40);
struct Unk_102e890_Arg1_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_102e890_Arg1_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_102e890_Arg1_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_102e890_Arg1_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_102e890_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_102e890_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_102e890_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_102e890_Self {
    Unk_102e890_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_102e890_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_102e890_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_102e890_Self, field_10, 0x10);
struct Unk_102e890_Arg1_40 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102e890_Arg1_40, field_48, 0x48);
struct Unk_102e890_Arg1_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102e890_Arg1_38, field_48, 0x48);
struct Unk_102e890_Arg1_30 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102e890_Arg1_30, field_48, 0x48);
struct Unk_102e890_Arg1_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102e890_Arg1_28, field_48, 0x48);
struct Unk_102e890_Arg1_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102e890_Arg1_20, field_48, 0x48);
struct Unk_102e890_Arg1_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102e890_Arg1_18, field_48, 0x48);
struct Unk_24096c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Unk_24096c8_8 {
    virtual void vf8_0();
    virtual void vf8_1();
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
    virtual void vf8_5();
    virtual void vf8_6();
    virtual void vf8_7();
};
struct Unk_24096c8 : Unk_24096c8_0, Unk_24096c8_8 {
    void vf0();
    Unk_24096c8() {}
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_240af78;
struct Unk_102f990_Self_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_240af78* vf2(u64, u64);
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
struct Unk_240af78 {
    Unk_240af78(void*);
    u8 _0[0x8];
    Unk_102f990_Self_0_8* field_8;
    Unk_240af78* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_240af78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240af78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240af78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240af78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_240af78, field_48, 0x48);
struct Unk_102f990_Self_0 {
    u8 _0[0x8];
    Unk_102f990_Self_0_8* field_8;
    u8 _10[0x60];
    void* field_70;
    u8 _78[0xc8];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_102f990_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_102f990_Self_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_102f990_Self_0, field_140, 0x140);
struct Unk_102f990_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_102f990_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_102f990_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102f990_Arg1_0, field_48, 0x48);
bool Unk_1030940(void*);
void Unk_10311e0(void*, void*);
class Unk_23a7aa8;
void Unk_76f6c0(void*, Unk_23a7aa8&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1048de0(void*, void*);
extern u32 Unk_2771620;

// 0x710102ceb0
bool Unk_102ceb0(void* a0) {
    Unk_102ceb0_Self* self = static_cast<Unk_102ceb0_Self*>(a0);
    void* p0 = self->field_120;
    if (p0 == nullptr) {
        return true;
    }
    return Unk_1030940(p0);
}

// 0x710102da40
Unk_102da40_Arg1_0* Unk_102da40(void* a0, Unk_239a418_Ref<Unk_239a418> a1) {
    Unk_102da40_Self* self = static_cast<Unk_102da40_Self*>(a0);
    Unk_102da40_Arg1_0** p1_ = reinterpret_cast<Unk_102da40_Arg1_0**>(&a1);
    void* p0 = self->field_120;
    Unk_102da40_Arg1_0* p1 = *p1_;
    Unk_102da40_Arg1_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_102da40_Arg1_0_48*>(&p1->field_48)->vf2();
    }
    Unk_10311e0(p0, &l0);
    Unk_102da40_Arg1_0* p2 = l0;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_102da40_Arg1_0_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
        return reinterpret_cast<Unk_102da40_Arg1_0*>(r0);
    }
    return p2;
}

// 0x710102e800
Unk_102e800_Self_90* Unk_102e800(void* a0, void* a1) {
    Unk_102e800_Self* self = static_cast<Unk_102e800_Self*>(a0);
    Unk_102e800_Self_90** p1_ = static_cast<Unk_102e800_Self_90**>(a1);
    Unk_102e800_Self_90* p0 = self->field_90;
    Unk_102e800_Self_90* p1;
    if (p0 != nullptr) {
        Unk_102e800_Self_90* r0 = reinterpret_cast<Unk_102e800_Self_90_48*>(&p0->field_48)->vf3();
        self->field_90 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    Unk_102e800_Self_90* p2 = *p1_;
    *p1_ = nullptr;
    self->field_90 = p2;
    return p1;
}

// 0x710102e850
void Unk_102e850(void* a0, u32 a1, u64 a2) {
    Unk_102e850_Self* self = static_cast<Unk_102e850_Self*>(a0);
    u64 v0 = self->field_10;
    if (v0 == 0) {
        return;
    }
    u32 l0;
    l0 = a1;
    u64 l1;
    l1 = a2;
    reinterpret_cast<void (*)(void*, void*, void*)>(v0)(self->field_30, &l0, &l1);
}

// 0x710102e890
void Unk_102e890(void* a0, void* a1) {
    Unk_102e890_Self* self = static_cast<Unk_102e890_Self*>(a0);
    Unk_102e890_Arg1* p1_ = static_cast<Unk_102e890_Arg1*>(a1);
    Unk_102e890_Arg1_40* p0 = p1_->field_40;
    new (p1_) Unk_24096c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_102e890_Arg1_40_48*>(&p0->field_48)->vf3();
        p1_->field_40 = nullptr;
    }
    Unk_102e890_Arg1_38* p1 = p1_->field_38;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_102e890_Arg1_38_48*>(&p1->field_48)->vf3();
        p1_->field_38 = nullptr;
    }
    Unk_102e890_Arg1_30* p2 = p1_->field_30;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_102e890_Arg1_30_48*>(&p2->field_48)->vf3();
        p1_->field_30 = nullptr;
    }
    Unk_102e890_Arg1_28* p3 = p1_->field_28;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_102e890_Arg1_28_48*>(&p3->field_48)->vf3();
        p1_->field_28 = nullptr;
    }
    Unk_102e890_Arg1_20* p4 = p1_->field_20;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_102e890_Arg1_20_48*>(&p4->field_48)->vf3();
        p1_->field_20 = nullptr;
    }
    Unk_102e890_Arg1_18* p5 = p1_->field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_102e890_Arg1_18_48*>(&p5->field_48)->vf3();
        p1_->field_18 = nullptr;
    }
    self->field_0->vf3(p1_, self->field_8, self->field_10);
}

// 0x710102f990
void Unk_102f990(void* a0, void* a1) {
    Unk_102f990_Self_0** self = static_cast<Unk_102f990_Self_0**>(a0);
    Unk_102f990_Arg1_0** p1_ = static_cast<Unk_102f990_Arg1_0**>(a1);
    Unk_102f990_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_102f990_Self_0* p1 = *self;
    Unk_76f6c0(p1->field_70, *reinterpret_cast<Unk_23a7aa8*>(p0));
    Unk_102f990_Self_0_8* p2 = p1->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p2);
    ++r0->field_80;
    Unk_240af78* r1 = p2->vf2(0x60, 8);
    if (r1 == nullptr) {
        p2->vf23();
    }
    new (r1) Unk_240af78(p2);
    r1->field_8 = p2;
    r1->field_10 = r1;
    r1->field_18 = 0x60;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_102f990_Result1_48*>(&r1->field_48)->vf2();
        Unk_1048de0(r1, p1->field_70);
        p1->field_140 = 3;
        reinterpret_cast<Unk_102f990_Result1_48*>(&r1->field_48)->vf3();
    } else {
        Unk_1048de0(r1, p1->field_70);
        p1->field_140 = 3;
    }
    reinterpret_cast<Unk_102f990_Arg1_0_48*>(&p0->field_48)->vf3();
}
