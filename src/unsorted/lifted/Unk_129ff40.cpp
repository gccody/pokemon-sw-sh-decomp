// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_129ff40_Self {
    u64 _0[0xe4];
    void* field_720;
};
PKMN_OFFSET_ASSERT(Unk_129ff40_Self, field_720, 0x720);
struct Unk_129ffc0_Self {
    u64 _0[0xe4];
    void* field_720;
};
PKMN_OFFSET_ASSERT(Unk_129ffc0_Self, field_720, 0x720);
struct Unk_12a0040_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a0040_Local70_0;
struct Unk_12a0040_Local70_18;
struct Unk_12a0040_Local70 {
    Unk_12a0040_Local70_0* field_0;
    const char* field_8;
    u64 field_10;
    Unk_12a0040_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12a0040_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12a0040_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12a0040_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12a0040_Local70, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_12a2880_Result_2b0;
struct Unk_242bf88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x260];
    Unk_12a2880_Result_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_242bf88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_242bf88, field_2b0, 0x2b0);
struct Unk_12a0040_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a2880_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a2880_Result_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a0040_Local88_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a0040_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_12a0040_Local70 vf2();
};
struct Unk_12a0040_Local70_0_60 {
    virtual void* vf0();
};
struct Unk_12a0040_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242c3e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242c3e8, field_48, 0x48);
struct Unk_12a2b00_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242c500 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x7e0];
    u64 field_830;
};
PKMN_OFFSET_ASSERT(Unk_242c500, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_242c500, field_830, 0x830);
struct Unk_12a2c50_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242c2d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242c2d0, field_48, 0x48);
struct Unk_12a2da0_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242c1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242c1b8, field_48, 0x48);
struct Unk_12a2ef0_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242c0a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242c0a0, field_48, 0x48);
struct Unk_12a3040_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a0040_Self {
    u64 _0[0x17];
    u64 field_b8;
    u8 _c0[0x208];
    Unk_12a0040_Self_2c8* field_2c8;
    u8 _2d0[0x278];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x1b8];
    u64 field_708;
};
PKMN_OFFSET_ASSERT(Unk_12a0040_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_12a0040_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_12a0040_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_12a0040_Self, field_708, 0x708);
struct Unk_12a0040_Local80_0;
struct Unk_12a0040_Local90_0 {
    u64 _0[0xc];
    Unk_12a0040_Local80_0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12a0040_Local90_0, field_60, 0x60);
struct Unk_12a0040_Local88_0;
struct Unk_12a2880_Result_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_12a0040_Local88_0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_12a2880_Result_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12a2880_Result_2b0, field_2e0, 0x2e0);
struct Unk_12a0040_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_12a0040_Local70_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12a0040_Local70_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12a0040_Local70_0, field_60, 0x60);
struct Unk_12a0040_Local80_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a0040_Local80_0, field_48, 0x48);
struct Unk_12a0040_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a0040_Local70_18, field_48, 0x48);
struct Unk_12a0040_Local88_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a0040_Local88_0, field_48, 0x48);
struct Unk_242b6f0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_242be70 {
    void Unk_12adc20();
};
void Unk_e66c80(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_e66a10(void*);
Unk_239a418_Ref<Unk_12a0040_Local90_0> Unk_e7eb10(u64, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_12a3d10(void*, void*, void*, void*);

// 0x710129ff40
void Unk_129ff40(void* a0) {
    Unk_129ff40_Self* self = static_cast<Unk_129ff40_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    u64 v0 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    if (v0 == 0) {
        return;
    }
    Unk_e66c80(self->field_720);
}

// 0x710129ffc0
void Unk_129ffc0(void* a0) {
    Unk_129ffc0_Self* self = static_cast<Unk_129ffc0_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    u64 v0 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    if (v0 == 0) {
        return;
    }
    Unk_e66a10(self->field_720);
}

// 0x71012a0040
void Unk_12a0040(void* a0) {
    Unk_12a0040_Self* self = static_cast<Unk_12a0040_Self*>(a0);
    Unk_12a0040_Local70 l1;
    Unk_239a418_Ref<Unk_12a0040_Local90_0> l0 = Unk_e7eb10(self->field_b8, 0);
    Unk_12a0040_Local80_0* p0 = l0.m_ptr->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12a0040_Local80_0_48*>(&p0->field_48)->vf2();
    }
    Unk_a7bb80_Views* p1 = self->field_548;
    l1.field_0 = reinterpret_cast<Unk_12a0040_Local70_0*>(0x2c78bb6846049e4b);
    l1.field_8 = "ViewBg";
    l1.field_10 = 6;
    l1.field_18 = nullptr;
    Unk_242bf88* r0 = p1->Unk_a7bb80<Unk_242bf88>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    Unk_12a0040_Local70_18* p2 = l1.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12a0040_Local70_18_48*>(&p2->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_12a2880_Result_48*>(&r0->field_48)->vf2();
    }
    Unk_12a2880_Result_2b0* p3 = r0->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12a2880_Result_2b0_48*>(&p3->field_48)->vf2();
    }
    Unk_12a0040_Local88_0* p4 = p3->field_2e0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12a0040_Local88_0_48*>(&p4->field_48)->vf2();
    }
    reinterpret_cast<Unk_12a2880_Result_2b0_48*>(&p3->field_48)->vf3();
    reinterpret_cast<Unk_12a2880_Result_48*>(&r0->field_48)->vf3();
    new (&l1) Unk_12a0040_Local70(self->field_2c8->vf2());
    Unk_12a0040_Local70_0* p5 = l1.field_0;
    if (p5 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_12a0040_Local70_0_60* p6 = p5->field_60;
    void* p7;
    if (p6 != nullptr) {
        void* r1 = p6->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_242b6f0::Unk_GetType())) {
            p7 = nullptr;
        } else {
            p7 = reinterpret_cast<u8*>(p6) - 0x50;
        }
    } else {
        p7 = nullptr;
    }
    reinterpret_cast<Unk_12a0040_Local70_0_48*>(&p5->field_48)->vf3();
    if (p7 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    {
        Unk_239a418_Ref<Unk_12a0040_Local80_0> l2((p0));
        Unk_239a418_Ref<Unk_12a0040_Local88_0> l3((p4));
        Unk_239a418_Ref<Unk_12a0040_Local90_0> l4((l0.m_ptr));
        Unk_12a3d10(p7, &l2, &l3, &l4);
    }
    Unk_a7bb80_Views* p8 = self->field_548;
    l1.field_0 = reinterpret_cast<Unk_12a0040_Local70_0*>(0x2c78bb6846049e4b);
    l1.field_8 = "ViewBg";
    l1.field_10 = 6;
    l1.field_18 = nullptr;
    Unk_242bf88* r2 = p8->Unk_a7bb80<Unk_242bf88>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    Unk_12a0040_Local70_18* p9 = l1.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_12a0040_Local70_18_48*>(&p9->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    if (r2 != nullptr) {
        reinterpret_cast<Unk_12a2880_Result_48*>(&r2->field_48)->vf2();
    }
    reinterpret_cast<Unk_242be70*>(r2)->Unk_12adc20();
    if (r2 != nullptr) {
        reinterpret_cast<Unk_12a2880_Result_48*>(&r2->field_48)->vf3();
    }
    Unk_a7bb80_Views* p10 = self->field_548;
    l1.field_0 = reinterpret_cast<Unk_12a0040_Local70_0*>(0x9211350f5307a43e);
    l1.field_8 = "ViewTitle";
    l1.field_10 = 9;
    l1.field_18 = nullptr;
    Unk_242c3e8* r3 = p10->Unk_a7bb80<Unk_242c3e8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    Unk_12a0040_Local70_18* p11 = l1.field_18;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_12a0040_Local70_18_48*>(&p11->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    if (r3 != nullptr) {
        reinterpret_cast<Unk_12a2b00_Result_48*>(&r3->field_48)->vf2();
    }
    reinterpret_cast<Unk_242be70*>(r3)->Unk_12adc20();
    if (r3 != nullptr) {
        reinterpret_cast<Unk_12a2b00_Result_48*>(&r3->field_48)->vf3();
    }
    Unk_a7bb80_Views* p12 = self->field_548;
    l1.field_0 = reinterpret_cast<Unk_12a0040_Local70_0*>(0x1e5b5b2eb6bc8833);
    l1.field_8 = "ViewTop";
    l1.field_10 = 7;
    l1.field_18 = nullptr;
    Unk_242c500* r4 = p12->Unk_a7bb80<Unk_242c500>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    Unk_12a0040_Local70_18* p13 = l1.field_18;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_12a0040_Local70_18_48*>(&p13->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    if (r4 != nullptr) {
        reinterpret_cast<Unk_12a2c50_Result_48*>(&r4->field_48)->vf2();
    }
    reinterpret_cast<Unk_242be70*>(r4)->Unk_12adc20();
    if (r4 != nullptr) {
        reinterpret_cast<Unk_12a2c50_Result_48*>(&r4->field_48)->vf3();
    }
    Unk_a7bb80_Views* p14 = self->field_548;
    l1.field_0 = reinterpret_cast<Unk_12a0040_Local70_0*>(0x1e5b5b2eb6bc8833);
    l1.field_8 = "ViewTop";
    l1.field_10 = 7;
    l1.field_18 = nullptr;
    Unk_242c500* r5 = p14->Unk_a7bb80<Unk_242c500>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    Unk_12a0040_Local70_18* p15 = l1.field_18;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_12a0040_Local70_18_48*>(&p15->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    if (r5 != nullptr) {
        reinterpret_cast<Unk_12a2c50_Result_48*>(&r5->field_48)->vf2();
    }
    r5->field_830 = self->field_708;
    if (r5 != nullptr) {
        reinterpret_cast<Unk_12a2c50_Result_48*>(&r5->field_48)->vf3();
    }
    Unk_a7bb80_Views* p16 = self->field_548;
    l1.field_0 = reinterpret_cast<Unk_12a0040_Local70_0*>(0xae28f4f14c8c49a1);
    l1.field_8 = "ViewResult";
    l1.field_10 = 0xa;
    l1.field_18 = nullptr;
    Unk_242c2d0* r6 = p16->Unk_a7bb80<Unk_242c2d0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    Unk_12a0040_Local70_18* p17 = l1.field_18;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_12a0040_Local70_18_48*>(&p17->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    if (r6 != nullptr) {
        reinterpret_cast<Unk_12a2da0_Result_48*>(&r6->field_48)->vf2();
    }
    reinterpret_cast<Unk_242be70*>(r6)->Unk_12adc20();
    if (r6 != nullptr) {
        reinterpret_cast<Unk_12a2da0_Result_48*>(&r6->field_48)->vf3();
    }
    Unk_a7bb80_Views* p18 = self->field_548;
    l1.field_0 = reinterpret_cast<Unk_12a0040_Local70_0*>(0x195aa1f78ad23b0c);
    l1.field_8 = "ViewCounter";
    l1.field_10 = 0xb;
    l1.field_18 = nullptr;
    Unk_242c1b8* r7 = p18->Unk_a7bb80<Unk_242c1b8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    Unk_12a0040_Local70_18* p19 = l1.field_18;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_12a0040_Local70_18_48*>(&p19->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    if (r7 != nullptr) {
        reinterpret_cast<Unk_12a2ef0_Result_48*>(&r7->field_48)->vf2();
    }
    reinterpret_cast<Unk_242be70*>(r7)->Unk_12adc20();
    if (r7 != nullptr) {
        reinterpret_cast<Unk_12a2ef0_Result_48*>(&r7->field_48)->vf3();
    }
    Unk_a7bb80_Views* p20 = self->field_548;
    l1.field_0 = reinterpret_cast<Unk_12a0040_Local70_0*>(0xcc57518739588ce0);
    l1.field_8 = "ViewCheck";
    l1.field_10 = 9;
    l1.field_18 = nullptr;
    Unk_242c0a0* r8 = p20->Unk_a7bb80<Unk_242c0a0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    Unk_12a0040_Local70_18* p21 = l1.field_18;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_12a0040_Local70_18_48*>(&p21->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    if (r8 != nullptr) {
        reinterpret_cast<Unk_12a3040_Result_48*>(&r8->field_48)->vf2();
    }
    reinterpret_cast<Unk_242be70*>(r8)->Unk_12adc20();
    if (r8 != nullptr) {
        reinterpret_cast<Unk_12a3040_Result_48*>(&r8->field_48)->vf3();
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12a0040_Local88_0_48*>(&p4->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12a0040_Local80_0_48*>(&p0->field_48)->vf3();
        return;
    }
}
