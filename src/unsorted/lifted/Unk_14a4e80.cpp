// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_14f1840;
struct Unk_14f1850;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_14a4e80_Self {
    u32 _0[0x175];
    u32 field_5d4;
    u8 _5d8[0x120];
    void* field_6f8;
};
PKMN_OFFSET_ASSERT(Unk_14a4e80_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_14a4e80_Self, field_6f8, 0x6f8);
struct Unk_14a4e80_S0 {
    u64 _0[0xe0];
    void* field_700;
};
PKMN_OFFSET_ASSERT(Unk_14a4e80_S0, field_700, 0x700);
struct Unk_14a4e80_S1 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u8 _10[0x20];
};
PKMN_OFFSET_ASSERT(Unk_14a4e80_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14a4e80_S1, field_c, 0xc);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_14ad430_Arg1_8;
struct Unk_14ad430_Arg1 {
    u64 field_0;
    Unk_14ad430_Arg1_8* field_8;
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14ad430_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ad430_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ad430_Arg1, field_10, 0x10);
struct Unk_14ad430_Arg5 {
    u64 field_0;
    Unk_14ad430_Arg1_8* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14ad430_Arg5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ad430_Arg5, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ad430_Arg5, field_10, 0x10);
struct Unk_14ad430_S0 {
    u64 field_0;
    Unk_14ad430_Arg1_8* field_8;
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14ad430_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ad430_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ad430_S0, field_10, 0x10);
struct Unk_14ad430_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14ad430_Arg1_8_ {
    Unk_14ad430_Arg1_8* field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_14ad430_Arg1_8_, field_0, 0x0);
struct Unk_14ad430_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_14ad430_Self {
    Unk_14ad430_Self_0* field_0;
    u8 _8[0x38];
    Unk_14ad430_Arg1* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14ad430_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ad430_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14ad430_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14ad430_Self, field_50, 0x50);
struct Unk_14ad430_Arg1_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ad430_Arg1_8, field_48, 0x48);
void Unk_14f1870(void*, void*);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71014a4e80
void Unk_14a4e80(void* a0, u32 a1) {
    Unk_14a4e80_Self* self = static_cast<Unk_14a4e80_Self*>(a0);
    void* p0 = self->field_6f8;
    self->field_5d4 = a1;
    if (p0 == nullptr) {
        return;
    }
    s64 v0;
    {
        Unk_239a418_Ref<void> l0(
            (reinterpret_cast<Unk_14a4e80_S0*>(reinterpret_cast<u8*>(self) +
                                               static_cast<s64>(static_cast<s32>(a1)) *
                                                   static_cast<s64>(0x30))
                 ->field_700));
        v0 = static_cast<s64>(static_cast<s32>(a1));
        Unk_14f1870(p0, &l0);
    }
    Unk_14f1840_set(
        static_cast<Unk_14f1840*>(self->field_6f8),
        reinterpret_cast<Unk_14a4e80_S1*>(reinterpret_cast<u8*>(self) + 0x720)[v0].field_8, false);
    Unk_14f1850_setField79c(
        static_cast<Unk_14f1850*>(self->field_6f8),
        reinterpret_cast<Unk_14a4e80_S1*>(reinterpret_cast<u8*>(self) + 0x720)[v0].field_c);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(self->field_6f8));
    Unk_14a4e80_S1* p1 =
        &reinterpret_cast<Unk_14a4e80_S1*>(reinterpret_cast<u8*>(self) + 0x720)[v0];
}

// 0x71014ad430
void Unk_14ad430(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_14ad430_Self* self = static_cast<Unk_14ad430_Self*>(a0);
    Unk_14ad430_Arg1* p1_ = static_cast<Unk_14ad430_Arg1*>(a1);
    Unk_14ad430_Arg1* p3_ = static_cast<Unk_14ad430_Arg1*>(a3);
    Unk_14ad430_Arg5* p5_ = static_cast<Unk_14ad430_Arg5*>(a5);
    Unk_14ad430_Arg1* p0 = self->field_40;
    Unk_14ad430_Arg1* p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_14ad430_Arg1* p1 = p1_;
        Unk_14ad430_Arg1* p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_14ad430_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            ++r0->field_80;
            p1->field_0 = p2->field_0;
            Unk_14ad430_Arg1_8* p4 = p2->field_8;
            p2->field_8 = nullptr;
            p1->field_8 = p4;
            p1->field_10 = p2->field_10;
            Unk_14ad430_Arg1* p5 = p2 + 1;
            --r0->field_80;
            p1 = p1 + 1;
            p2 = p5;
        } while (p2 != p3_);
        p6 = p1;
    } else {
        p6 = p1_;
    }
    Unk_14ad430_Self_0* p7 = self->field_0;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r1->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v2] = reinterpret_cast<u64>(p7);
    ++r1->field_80;
    p6->field_0 = p5_->field_0;
    Unk_14ad430_Arg1_8* p8 = p5_->field_8;
    p5_->field_8 = nullptr;
    p6->field_8 = p8;
    u32 v3 = p5_->field_10;
    p6->field_10 = v3;
    --r1->field_80;
    Unk_14ad430_S0* p9 = &reinterpret_cast<Unk_14ad430_S0*>(p6)[a4];
    Unk_14ad430_S0* p19;
    if (p0 != nullptr) {
        Unk_14ad430_Arg1* p10 = &p0[self->field_48];
        Unk_14ad430_S0* p16;
        if (p10 != p3_) {
            Unk_14ad430_S0* p11 = p9;
            Unk_14ad430_Arg1* p12 = p3_;
            do {
                u32 v4 = Unk_2771620;
                Unk_14ad430_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
                u64 v5 = r2->field_80;
                if (v5 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v5] = reinterpret_cast<u64>(p13);
                ++r2->field_80;
                p11->field_0 = p12->field_0;
                Unk_14ad430_Arg1_8* p14 = p12->field_8;
                p12->field_8 = nullptr;
                p11->field_8 = p14;
                p11->field_10 = p12->field_10;
                Unk_14ad430_Arg1* p15 = p12 + 1;
                --r2->field_80;
                p11 = p11 + 1;
                p12 = p15;
            } while (p12 != p10);
            p16 = p11;
        } else {
            p16 = p9;
        }
        u64 v6 = self->field_48;
        Unk_14ad430_Arg1_8_* p17 = reinterpret_cast<Unk_14ad430_Arg1_8_*>(&p0->field_8);
        u64 v7 = v6;
        while (v7 != 0) {
            Unk_14ad430_Arg1_8* p18 = p17->field_0;
            u64 v8 = v7 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_14ad430_Arg1_8_48*>(&p18->field_48)->vf3();
                p17->field_0 = nullptr;
            }
            p17 = p17 + 1;
            v7 = v8;
        }
        u64 v9 = self->field_50;
        self->field_0->vf3(
            self->field_40,
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v9)) + v9)
                << 3,
            8);
        p19 = p16;
    } else {
        p19 = p9;
    }
    self->field_48 =
        (static_cast<s64>(reinterpret_cast<u64>(p19) - reinterpret_cast<u64>(p1_)) >> 3) *
        0xaaaaaaaaaaaaaaab;
    self->field_50 = a2;
    self->field_40 = p1_;
}
