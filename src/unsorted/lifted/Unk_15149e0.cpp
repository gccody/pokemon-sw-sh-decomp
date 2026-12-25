// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_23f4760;
struct Unk_e83430;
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
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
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
struct Unk_15149e0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15149e0_Self_2b0;
struct Unk_15149e0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_15149e0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_15149e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_15149e0_Self, field_2b0, 0x2b0);
struct Unk_15149e0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15149e0_Self_2b0, field_48, 0x48);
struct Unk_15154a0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15154a0_Self, field_100, 0x100);
struct Unk_151ad60_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_151ad60_Arg1_90;
struct Unk_151ad60_Arg1 {
    u64 _0[0x12];
    Unk_151ad60_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_151ad60_Arg1, field_90, 0x90);
struct Unk_151ad60_Arg1_90_60;
struct Unk_151ad60_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_151ad60_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_151ad60_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_151ad60_Arg1_90, field_60, 0x60);
struct Unk_151ad60_Self {
    u64 _0[0x13];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_151ad60_Self, field_98, 0x98);
struct Unk_151ad60_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_151ad60_Arg1_90_60, field_630, 0x630);
struct Unk_151b380_Local28_0_58 {
    virtual void* vf0();
};
struct Unk_151b380_S0 {
    u64 _0[0x97];
    u32 field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_151b380_S0, field_4b8, 0x4b8);
struct Unk_151b380_Local28_0 {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_151b380_Local28_0, field_58, 0x58);
struct Unk_27d93e8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(&Unk_239a418_RootType());
        return &type;
    }
};
struct Unk_27d93d8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d93e8::Unk_GetType());
        return &type;
    }
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_151b660_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f41d0* vf2(u64, u64);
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
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_151b660_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x230];
    u64 field_780;
    u32 field_788;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_788, 0x788);
struct Unk_2447a88 {
    Unk_2447a88();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_2447ba8_0 {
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
    u8 _8[0x40];
};
struct Unk_2447ba8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2447ba8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2447ba8 : Unk_2447ba8_0, Unk_2447ba8_48, Unk_2447ba8_50 {
    void vf0();
    Unk_2447ba8() {}
};
void Unk_1514b70(void*);
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_1515020(void*, u64, u64);
void Unk_14ab040(u64, const u64&, bool);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_14e0450(void*, u32, bool);
Unk_239a418_Ref<Unk_151b380_Local28_0> Unk_c443f0(u64, u32);
extern u64 Unk_24ba638;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71015149e0
void Unk_15149e0(void* a0) {
    Unk_15149e0_Self* self = static_cast<Unk_15149e0_Self*>(a0);
    Unk_1514b70(self);
    Unk_14e1a30(Unk_e84310(reinterpret_cast<Unk_23f4760*>(self->field_100), 0x84800ae152bcc465), 0);
    Unk_1515020(self, 0x5d564a3ac17318a5, 0xc1543c70eadcab77);
    Unk_1515020(self, 0x5d56433ac1730cc0, 0xa1ca91a94736aa38);
    Unk_1515020(self, 0x5d56443ac1730e73, 0xf19ca49edf9e92c7);
    Unk_15149e0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_15149e0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_14ab040(reinterpret_cast<u64>(p0), 0x8b8aeaecb5d6b4ed, 0);
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), 0xd4c1977df01a4ea9, 12.0f);
    Unk_14ab040(reinterpret_cast<u64>(p0), 0x187cf5dcdd9a8440, 0);
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), 0xa6d9ae8faf97f796, 13.0f);
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_15149e0_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x71015154a0
void Unk_15154a0(void* a0, bool a1) {
    Unk_15154a0_Self* self = static_cast<Unk_15154a0_Self*>(a0);
    if (a1 & 1) {
        Unk_1515020(self, 0xd6436d8aea0fbfb5, 0x96730eadde010c68);
    } else {
        Unk_1515020(self, 0xd6436a8aea0fba9c, 0x96730eadde010c68);
    }
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x4bc43839a44ff688;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
}

// 0x710151ad60
void Unk_151ad60(void* a0, void* a1) {
    Unk_151ad60_Self* self = static_cast<Unk_151ad60_Self*>(a0);
    Unk_151ad60_Arg1* p1_ = static_cast<Unk_151ad60_Arg1*>(a1);
    Unk_151ad60_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_151ad60_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_151ad60_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_151ad60_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    if (self->field_98 != 0) {
        return;
    }
    Unk_14e0450(p1->field_630, 0, false);
}

// 0x710151b380
void Unk_151b380(void*, bool a1) {
    Unk_151b380_S0* p1;
    {
        Unk_239a418_Ref<Unk_151b380_Local28_0> l0 = Unk_c443f0(Unk_24ba638, 3);
        Unk_151b380_Local28_0_58* p0 =
            reinterpret_cast<Unk_151b380_Local28_0_58*>(&l0.m_ptr->field_58);
        void* r0 = p0->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27d93d8::Unk_GetType())) {
            p1 = nullptr;
        } else {
            p1 = reinterpret_cast<Unk_151b380_S0*>(reinterpret_cast<u8*>(p0) - 0x58);
        }
    }
    if (p1 == nullptr) {
        return;
    }
    p1->field_4b8 = a1 & 1;
}

// 0x710151b660
template <>
Unk_2447ba8* Unk_New::Create<Unk_2447ba8, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* a0,
                                                                   Unk_239a418_Allocator*& a1) {
    Unk_151b660_Arg1* p1_ = reinterpret_cast<Unk_151b660_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x790, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*reinterpret_cast<void**>(&a1)));
    new (r1) Unk_2447ba8;
    new (reinterpret_cast<Unk_2447a88*>(r1->field_550)) Unk_2447a88();
    r1->field_780 = 0;
    r1->field_788 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x790;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_2447ba8*>(r1);
}
