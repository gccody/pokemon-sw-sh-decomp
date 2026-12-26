// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23f6218;
struct Unk_27e15e0;
struct Unk_e807f0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_f68d80_Self_60;
struct Unk_f68d80_Self {
    u64 _0[0xc];
    Unk_f68d80_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f68d80_Self, field_60, 0x60);
struct Unk_f68d80_Self_60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_f68d80_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f68d80_Self_60, field_8, 0x8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_f6cec0_Self_8 {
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
    Unk_f6cec0_Self_8* field_8;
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
struct Unk_f6cec0_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_f6cec0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f6cec0_Self {
    u64 _0[0x1];
    Unk_f6cec0_Self_8* field_8;
    u8 _10[0x6f0];
    u8 field_700[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f6cec0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f6cec0_Self, field_700, 0x700);
struct Unk_f6cec0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f6cec0_S0, field_48, 0x48);
struct Unk_f710a0_Self_5d8;
struct Unk_f710a0_Self {
    u64 _0[0xbb];
    Unk_f710a0_Self_5d8* field_5d8;
    u8 _5e0[0x18];
    u64 field_5f8;
    u8 _600[0x28];
    void* field_628;
    u8 _630[0x8];
    u64 field_638;
    u32 field_640;
};
PKMN_OFFSET_ASSERT(Unk_f710a0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_f710a0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_f710a0_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_f710a0_Self, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_f710a0_Self, field_640, 0x640);
struct Unk_f710a0_Local70 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f710a0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f710a0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f710a0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f710a0_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f710a0_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f710a0_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f710a0_Local70, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f710a0_Local70, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f710a0_Local70, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f710a0_Local70, field_48, 0x48);
struct Unk_f710a0_Self_5d8 {
    virtual u64 vf0(void*);
};
struct Unk_2406410;
struct Unk_f75ec0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2406410* vf2(u64, u64);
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
struct Unk_2406410 {
    Unk_2406410(bool, bool, void*, u64, void*);
    u64 _0[0x1];
    Unk_f75ec0_Arg1* field_8;
    Unk_2406410* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2406410, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2406410, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2406410, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2406410, field_20, 0x20);
struct Unk_New {
    Unk_2406410* Unk_f75ec0(void*, void*, void*, void*, void*, void*);
};
struct Unk_f76500_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f76500_Self_8, field_54, 0x54);
struct Unk_f76500_Self_0 {
    u32 _0[0x21];
    u32 field_84;
    u8 _88[0x18];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f76500_Self_0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_f76500_Self_0, field_a0, 0xa0);
struct Unk_f76500_Self {
    Unk_f76500_Self_0* field_0;
    Unk_f76500_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f76500_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f76500_Self, field_8, 0x8);
void Unk_eb7e10(Unk_23f6218*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
u64 Unk_f677f0(Unk_27e15e0*, u32);
void Unk_14eead0(void*, u32, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
u64 Unk_14e1a30(u64, bool);
void Unk_f6cd80(void*);

// 0x7100f68d80
u32 Unk_f68d80(void* a0) {
    Unk_f68d80_Self* self = static_cast<Unk_f68d80_Self*>(a0);
    Unk_f68d80_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        return p0->field_8 - p0->field_0 >> 3;
    }
    return 0;
}

// 0x7100f6cec0
u64 Unk_f6cec0(void* a0) {
    Unk_f6cec0_Self* self = static_cast<Unk_f6cec0_Self*>(a0);
    Unk_eb7e10(reinterpret_cast<Unk_23f6218*>(self));
    Unk_f6cec0_Self_8* p0 = self->field_8;
    u64 v0 = 0;
    u64 v2;
    do {
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v1 = r0->field_80;
        if (v1 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
        ++r0->field_80;
        Unk_23a0e68* r1 = p0->vf2(0x80, 8);
        if (r1 == nullptr) {
            p0->vf23();
        }
        new (r1) Unk_23a0e68(0x400);
        r1->field_8 = p0;
        r1->field_10 = r1;
        r1->field_18 = 0x80;
        r1->field_20 = 8;
        --r0->field_80;
        if (r1 != nullptr) {
            reinterpret_cast<Unk_f6cec0_Result1_48*>(&r1->field_48)->vf2();
        }
        Unk_f6cec0_S0* p1 =
            reinterpret_cast<Unk_f6cec0_S0*>(*reinterpret_cast<u64*>(self->field_700 + v0));
        if (p1 != nullptr) {
            u64 r2 = reinterpret_cast<Unk_f6cec0_S1*>(&p1->field_48)->vf3();
            *reinterpret_cast<u64*>(self->field_700 + v0) = 0;
            v2 = r2;
        } else {
            v2 = 0;
        }
        *reinterpret_cast<u64*>(self->field_700 + v0) = reinterpret_cast<u64>(r1);
        v0 = v0 + 8;
    } while (v0 != 0x40);
    return v2;
}

// 0x7100f710a0
u64 Unk_f710a0(void* a0, u32 a1) {
    Unk_f710a0_Self* self = static_cast<Unk_f710a0_Self*>(a0);
    u64 r0 = Unk_f677f0(reinterpret_cast<Unk_27e15e0*>(self), a1);
    switch (a1) {
        case 0:
        case 2: {
            Unk_14eead0(self->field_628, 0, 0);
            self->field_640 = 1;
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
            Unk_f710a0_Local70 l0;
            l0.field_10 = 8;
            l0.field_18 = 0;
            l0.field_20 = 8;
            l0.field_28 = 0;
            l0.field_30 = 8;
            l0.field_38 = 0;
            l0.field_40 = 8;
            l0.field_48 = 0;
            l0.field_0 = 1;
            l0.field_8 = self->field_5f8;
            Unk_f710a0_Self_5d8* p0 = self->field_5d8;
            if (p0 == nullptr) {
                return 0;
            }
            return p0->vf0(&l0);
        }
        default:
            return r0;
        case 1:
        case 3:
            Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
            self->field_640 = static_cast<u32>(-1);
            return Unk_14e1a30(self->field_638, 0);
    }
}

// 0x7100f75ec0
Unk_2406410* Unk_New::Unk_f75ec0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_f75ec0_Arg1* p1_ = static_cast<Unk_f75ec0_Arg1*>(a0);
    u8* p2_ = static_cast<u8*>(a1);
    u8* p3_ = static_cast<u8*>(a2);
    void** p4_ = static_cast<void**>(a3);
    u64* p5_ = static_cast<u64*>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2406410* r1 = p1_->vf2(0x300, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u8 v1 = *p2_;
    u8 v2 = *p3_;
    {
        Unk_239a418_Ref<void> l0((*p4_));
        u32 v3 = v2 != 0;
        new (r1) Unk_2406410(v1 != 0, v2 != 0, &l0, *p5_, a5);
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x300;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100f76500
void Unk_f76500(void* a0) {
    Unk_f76500_Self* self = static_cast<Unk_f76500_Self*>(a0);
    Unk_f76500_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_f76500_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_84 = 1;
    Unk_f6cd80(p1->field_a0);
}
