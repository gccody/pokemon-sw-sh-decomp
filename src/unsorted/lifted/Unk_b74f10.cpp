// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_23f5d00;
struct Unk_611220;
struct Unk_b751c0_Out;
struct Unk_b751c0_Self;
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
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_b75230_Local1a0 {
    bool field_0;
    u8 _1[0xf];
    u8 field_10[0x134];
};
PKMN_OFFSET_ASSERT(Unk_b75230_Local1a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b75230_Local1a0, field_10, 0x10);
struct Unk_b75230_Local1a0_10 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_b75230_Local1a0_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b75230_Local1a0_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b75230_Local1a0_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b75230_Local1a0_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b75230_Local1a0_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b75230_Local1a0_10, field_28, 0x28);
struct Unk_b75230_S0 {
    u16 field_0;
    u8 _2[0x2a];
    u16 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_b75230_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b75230_S0, field_2c, 0x2c);
struct Unk_b75230_Arg2 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b75230_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b75230_Arg2, field_20, 0x20);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23d12e8 {
    Unk_23d12e8(void*, u32);
};
struct Unk_b7d290_S1 {
    virtual void vf0();
};
struct Unk_b7d290_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23d12e8* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_b7d290_S4 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_b7d290_S4, field_0, 0x0);
struct Unk_b7d290_Self_30;
struct Unk_b7d290_Self {
    u64 _0[0x1];
    s32 field_8;
    u8 _c[0x24];
    Unk_b7d290_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_b7d290_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7d290_Self, field_30, 0x30);
struct Unk_b7d290_Self_30 {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7d290_Self_30, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b7d290_Self_30, field_48, 0x48);
struct Unk_b7d290_S0 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_b7d290_S0, field_0, 0x0);
struct Unk_b7d290_S2 {
    Unk_b7d290_S1* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_b7d290_S2, field_0, 0x0);
struct Unk_b7d290_S3 {
    u64 _0[0x1];
    Unk_b7d290_Arg2* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b7d290_S3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7d290_S3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7d290_S3, field_18, 0x18);
struct Unk_23d09b0 {
    Unk_23d09b0(class Unk_239a418_Allocator*, u32, u32, void*);
};
struct Unk_b7e1b0_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23d09b0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_b7e1b0_S3 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_b7e1b0_S3, field_0, 0x0);
struct Unk_b7e1b0_Self_38;
struct Unk_b7e1b0_Self {
    u32 _0[0x5];
    s32 field_14;
    u8 _18[0x20];
    Unk_b7e1b0_Self_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_b7e1b0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_b7e1b0_Self, field_38, 0x38);
struct Unk_b7e1b0_Self_38 {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7e1b0_Self_38, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b7e1b0_Self_38, field_48, 0x48);
struct Unk_b7e1b0_S0 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_b7e1b0_S0, field_0, 0x0);
struct Unk_b7e1b0_S1 {
    void* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_b7e1b0_S1, field_0, 0x0);
struct Unk_b7e1b0_S2 {
    u64 _0[0x1];
    Unk_b7e1b0_Arg2* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b7e1b0_S2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7e1b0_S2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7e1b0_S2, field_18, 0x18);
struct Unk_b80cc0_Local70_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    u64 _0[0x1];
    Unk_b80cc0_Local70_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_b80cc0_Self_0_a0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b80cc0_Self_0_a0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b80cc0_Self_0_a0, field_54, 0x54);
struct Unk_b80cc0_Self_0_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d85b8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b80cc0_Self_0_a8_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b80cc0_Self_0_a8_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b80cc0_Self_0_a8_0, field_54, 0x54);
struct Unk_b80cc0_Self_0_a8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d85b8 {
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
    virtual void vf10(void*, u32);
    static Unk_239a418_Type* Unk_GetType();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d85b8, field_48, 0x48);
struct Unk_b80cc0_Self_0_f8;
struct Unk_b80cc0_Self_0 {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x18];
    Unk_b80cc0_Self_0_a0* field_a0;
    u8 field_a8[0x40];
    u8 field_e8[0x8];
    u8 field_f0[0x8];
    Unk_b80cc0_Self_0_f8* field_f8;
    u8 _100[0x100];
    u32 field_200;
};
PKMN_OFFSET_ASSERT(Unk_b80cc0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b80cc0_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b80cc0_Self_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b80cc0_Self_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_b80cc0_Self_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_b80cc0_Self_0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_b80cc0_Self_0, field_200, 0x200);
struct Unk_b80cc0_Self_0_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b80cc0_Local70_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b80cc0_Self_0_f8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x140];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_b80cc0_Self_0_f8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b80cc0_Self_0_f8, field_190, 0x190);
struct Unk_b80cc0_Local70_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b80cc0_Local70_8, field_48, 0x48);
struct Unk_23d08c0 {
    Unk_23d08c0() {}
    Unk_23d08c0(const Unk_23d08c0&);
};
struct Unk_27d8828_Data {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27d8828_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27d8828_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d8828_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d8828_Data, field_18, 0x18);
void* Unk_b57db0(void*, s32, s32);
void Unk_b74f90(void*, void*, void*, void*, void*);
void* Unk_b57cc0(void*, const u64&);
u32 Unk_b58090(Unk_23f5d00*);
s32* Unk_b57f60(void*, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_b6c990(void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_5e2bc0(Unk_239a418*, void*);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_611220_call(Unk_611220*);
extern Unk_27d8828_Data Unk_27d8828 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7100b74f10
bool Unk_b74f10(u64 a0, u8 a1, u32 a2, u32 a3, void* a4) {
    u8 l0;
    l0 = a1;
    u32 l1;
    l1 = a2;
    if (a1 > 1) {
        return false;
    }
    if (a2 > 0xf) {
        return false;
    }
    if (a3 > 0x3fe) {
        return false;
    }
    void* r0 = Unk_b57db0(
        reinterpret_cast<void**>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x258)[a1],
        a2, a3);
    if (r0 == nullptr) {
        return false;
    }
    if (a4 != nullptr) {
        Unk_b74f90(r0, a4, r0, &l0, &l1);
    }
    return true;
}

// 0x7100b751c0
bool Unk_b751c0(Unk_b751c0_Self* a0, u8 a1, s32 a2, const u64& a3, Unk_b751c0_Out* a4) {
    u8 l0;
    l0 = a1;
    u32 l1;
    l1 = a2;
    if (a1 > 1) {
        return false;
    }
    if (static_cast<u32>(a2) > 0xf) {
        return false;
    }
    void* r0 = Unk_b57cc0(reinterpret_cast<void**>(reinterpret_cast<u8*>(a0) + 0x258)[a1],
                          *const_cast<u64*>(&a3));
    if (r0 == nullptr) {
        return false;
    }
    if (a4 != nullptr) {
        Unk_b74f90(r0, a4, r0, &l0, &l1);
    }
    return true;
}

// 0x7100b75230
void Unk_b75230(u64 a0, u8 a1, void* a2) {
    Unk_b75230_Arg2* p2_ = static_cast<Unk_b75230_Arg2*>(a2);
    Unk_b75230_Local1a0* l3;
    u8 l0;
    l0 = a1;
    void* p0 =
        reinterpret_cast<void**>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x258)[a1];
    if (Unk_b58090(static_cast<Unk_23f5d00*>(p0)) == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        s32* r0 = Unk_b57f60(p0, v0);
        if (r0 != nullptr) {
            Unk_b75230_Local1a0 l1;
            l1.field_0 = false;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x4) = 0x3ff00000000;
            reinterpret_cast<Unk_b75230_Local1a0_10*>(l1.field_10)->field_28 = 0;
            reinterpret_cast<Unk_b75230_Local1a0_10*>(l1.field_10)->field_0 = 0;
            reinterpret_cast<Unk_b75230_Local1a0_10*>(l1.field_10)->field_18 = 0;
            reinterpret_cast<Unk_b75230_Local1a0_10*>(l1.field_10)->field_20 = 0;
            reinterpret_cast<Unk_b75230_Local1a0_10*>(l1.field_10)->field_8 = 0;
            reinterpret_cast<Unk_b75230_Local1a0_10*>(l1.field_10)->field_10 = 0;
            Unk_b75230_S0* p1 = reinterpret_cast<Unk_b75230_S0*>(reinterpret_cast<u64>(r0) - *r0);
            u32 v1;
            if (p1->field_0 < 0x2d) {
                v1 = 0;
            } else {
                u16 v2 = p1->field_2c;
                if (static_cast<u64>(v2) != 0) {
                    u32 v3 =
                        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(r0) + static_cast<u64>(v2));
                    v1 = v3;
                } else {
                    v1 = v2;
                }
            }
            u32 l2;
            l2 = v1;
            Unk_b74f90(r0, &l1, r0, &l0, &l2);
            l3 = &l1;
            reinterpret_cast<void (*)(void*, void*)>(p2_->field_0)(p2_->field_20, &l3);
        }
        u32 v4 = v0 + 1;
        v0 = v4;
    } while (v0 < Unk_b58090(static_cast<Unk_23f5d00*>(p0)));
}

// 0x7100b7d290
u64 Unk_b7d290(void* a0, u32 a1, void* a2, u32 a3) {
    Unk_b7d290_Self* self = static_cast<Unk_b7d290_Self*>(a0);
    Unk_b7d290_Arg2* p2_ = static_cast<Unk_b7d290_Arg2*>(a2);
    if (static_cast<s32>(a1) >= 0 && self->field_8 > static_cast<s32>(a1)) {
        Unk_b7d290_Self_30* p0 = self->field_30;
        s64 v0 = static_cast<s64>(static_cast<s32>(a1));
        if (p0->field_48 <= static_cast<u64>(v0)) {
            abort();
        }
        s64 v1 = v0 << 5;
        if (static_cast<Unk_b7d290_S0*>(p0->field_40)[v0].field_0 == 0) {
            Unk_23d12e8* r0 = p2_->vf2(0x58, 8);
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v2 = r1->field_80;
            if (v2 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v2] = reinterpret_cast<u64>(p2_);
            ++r1->field_80;
            new (r0) Unk_23d12e8(p2_, a3);
            --r1->field_80;
            Unk_b7d290_Self_30* p1 = self->field_30;
            if (p1->field_48 <= static_cast<u64>(v0)) {
                abort();
            }
            void* p2 = p1->field_40;
            Unk_b7d290_S1* p3 = static_cast<Unk_b7d290_S2*>(p2)[v0].field_0;
            *reinterpret_cast<u64*>(static_cast<u8*>(p2) + v1) = reinterpret_cast<u64>(r0);
            Unk_b7d290_Arg2** p5;
            u64* p6;
            u64* p7;
            if (p3 != nullptr) {
                p3->vf0();
                Unk_b7d290_S3* p4 = &static_cast<Unk_b7d290_S3*>(p2)[v0];
                p4->field_8->vf3(p3, p4->field_10, p4->field_18);
                p5 = reinterpret_cast<Unk_b7d290_Arg2**>(reinterpret_cast<u8*>(p4) + 0x8);
                p6 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(p4) + 0x10);
                p7 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(p4) + 0x18);
            } else {
                void* p8 = static_cast<Unk_Stride<0x20>*>(p2) + v0;
                p5 = reinterpret_cast<Unk_b7d290_Arg2**>(static_cast<u8*>(p8) + 0x8);
                p6 = reinterpret_cast<u64*>(static_cast<u8*>(p8) + 0x10);
                p7 = reinterpret_cast<u64*>(static_cast<u8*>(p8) + 0x18);
            }
            *p5 = p2_;
            *p6 = 0x58;
            *p7 = 8;
            Unk_b7d290_Self_30* p9 = self->field_30;
            if (p9->field_48 <= static_cast<u64>(v0)) {
                abort();
            }
            return static_cast<Unk_b7d290_S4*>(p9->field_40)[v0].field_0;
        }
    }
    return 0;
}

// 0x7100b7e1b0
u64 Unk_b7e1b0(void* a0, u32 a1, void* a2, u32 a3, u32 a4, void* a5) {
    Unk_b7e1b0_Self* self = static_cast<Unk_b7e1b0_Self*>(a0);
    Unk_b7e1b0_Arg2* p2_ = static_cast<Unk_b7e1b0_Arg2*>(a2);
    void** p5_ = static_cast<void**>(a5);
    if (static_cast<s32>(a1) >= 0 && self->field_14 > static_cast<s32>(a1)) {
        Unk_b7e1b0_Self_38* p0 = self->field_38;
        s64 v0 = static_cast<s64>(static_cast<s32>(a1));
        if (p0->field_48 <= static_cast<u64>(v0)) {
            abort();
        }
        s64 v1 = v0 << 5;
        if (static_cast<Unk_b7e1b0_S0*>(p0->field_40)[v0].field_0 == 0) {
            Unk_23d09b0* r0 = p2_->vf2(0x58, 8);
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v2 = r1->field_80;
            if (v2 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v2] = reinterpret_cast<u64>(p2_);
            ++r1->field_80;
            {
                Unk_239a418_Ref<void> l0((*p5_));
                new (r0) Unk_23d09b0(reinterpret_cast<Unk_239a418_Allocator*>(p2_), a3, a4, &l0);
            }
            --r1->field_80;
            Unk_b7e1b0_Self_38* p1 = self->field_38;
            if (p1->field_48 <= static_cast<u64>(v0)) {
                abort();
            }
            void* p2 = p1->field_40;
            void* p3 = static_cast<Unk_b7e1b0_S1*>(p2)[v0].field_0;
            *reinterpret_cast<u64*>(static_cast<u8*>(p2) + v1) = reinterpret_cast<u64>(r0);
            Unk_b7e1b0_Arg2** p5;
            u64* p6;
            u64* p7;
            if (p3 != nullptr) {
                Unk_b6c990(p3);
                Unk_b7e1b0_S2* p4 = &static_cast<Unk_b7e1b0_S2*>(p2)[v0];
                p4->field_8->vf3(p3, p4->field_10, p4->field_18);
                p5 = reinterpret_cast<Unk_b7e1b0_Arg2**>(reinterpret_cast<u8*>(p4) + 0x8);
                p6 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(p4) + 0x10);
                p7 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(p4) + 0x18);
            } else {
                void* p8 = static_cast<Unk_Stride<0x20>*>(p2) + v0;
                p5 = reinterpret_cast<Unk_b7e1b0_Arg2**>(static_cast<u8*>(p8) + 0x8);
                p6 = reinterpret_cast<u64*>(static_cast<u8*>(p8) + 0x10);
                p7 = reinterpret_cast<u64*>(static_cast<u8*>(p8) + 0x18);
            }
            *p5 = p2_;
            *p6 = 0x58;
            *p7 = 8;
            Unk_b7e1b0_Self_38* p9 = self->field_38;
            if (p9->field_48 <= static_cast<u64>(v0)) {
                abort();
            }
            return static_cast<Unk_b7e1b0_S3*>(p9->field_40)[v0].field_0;
        }
    }
    return 0;
}

// 0x7100b80cc0
u64 Unk_b80cc0(void* a0) {
    Unk_b80cc0_Self_0** self = static_cast<Unk_b80cc0_Self_0**>(a0);
    Unk_b80cc0_Self_0* p0 = *self;
    Unk_b80cc0_Self_0_f8* p1 = p0->field_f8;
    Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p1), static_cast<const u8*>(p1->field_190));
    Unk_b80cc0_Self_0_a0* p2 = p0->field_a0;
    Unk_b80cc0_Self_0_a8_0** p5;
    if (p2 != nullptr) {
        if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
            {
                Unk_239a418_Ref<Unk_23d08c0> l1 =
                    p0->field_80 != nullptr
                        ? Unk_Lock<Unk_23d08c0>(static_cast<Unk_239a418_Handle*>(p0->field_80))
                        : Unk_239a418_Ref<Unk_23d08c0>();
                Unk_b80cc0_Self_0_a0* p3 = p0->field_a0;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_b80cc0_Self_0_a0_48*>(&p3->field_48)->vf2();
                    u32 v0 = p0->field_200;
                    if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                        Unk_27d85b8* r0 = Unk_LockAs<Unk_27d85b8>(p3).Release();
                        Unk_27d85b8* p4;
                        if (r0 == nullptr) {
                            p4 = nullptr;
                        } else {
                            p4 = r0;
                        }
                        p4->vf10(&l0, v0);
                        if (p4 != nullptr) {
                            reinterpret_cast<Unk_27d85b8_Object_48*>(&p4->field_48)->vf3();
                        }
                    }
                    reinterpret_cast<Unk_b80cc0_Self_0_a0_48*>(&p3->field_48)->vf3();
                }
            }
            p5 = reinterpret_cast<Unk_b80cc0_Self_0_a8_0**>(p0->field_a8);
        } else {
            p5 = reinterpret_cast<Unk_b80cc0_Self_0_a8_0**>(p0->field_a8);
        }
    } else {
        p5 = reinterpret_cast<Unk_b80cc0_Self_0_a8_0**>(p0->field_a8);
    }
    do {
        Unk_b80cc0_Self_0_a8_0* p6 = *p5;
        if (p6 != nullptr) {
            if (__atomic_load_n(&p6->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_239a418_Ref<Unk_23d08c0> l2 =
                    p0->field_80 != nullptr
                        ? Unk_Lock<Unk_23d08c0>(static_cast<Unk_239a418_Handle*>(p0->field_80))
                        : Unk_239a418_Ref<Unk_23d08c0>();
                Unk_b80cc0_Self_0_a8_0* p7 = *p5;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_b80cc0_Self_0_a8_0_48*>(&p7->field_48)->vf2();
                    u32 v1 = p0->field_200;
                    if (__atomic_load_n(&p7->field_54, __ATOMIC_ACQUIRE) != 0) {
                        Unk_27d85b8* r1 = Unk_LockAs<Unk_27d85b8>(p7).Release();
                        Unk_27d85b8* p8;
                        if (r1 == nullptr) {
                            p8 = nullptr;
                        } else {
                            p8 = r1;
                        }
                        p8->vf10(&l0, v1);
                        if (p8 != nullptr) {
                            reinterpret_cast<Unk_27d85b8_Object_48*>(&p8->field_48)->vf3();
                        }
                    }
                    reinterpret_cast<Unk_b80cc0_Self_0_a8_0_48*>(&p7->field_48)->vf3();
                }
            }
        }
        p5 = p5 + 1;
    } while (p5 != reinterpret_cast<Unk_b80cc0_Self_0_a8_0**>(p0->field_e8));
    Unk_b80cc0_Self_0_f8* p9 = p0->field_f8;
    if (p9 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p9), p0->field_f0);
        Unk_b80cc0_Self_0_f8* p10 = p0->field_f8;
        p0->field_f8 = nullptr;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_b80cc0_Self_0_f8_48*>(&p10->field_48)->vf3();
        }
    } else {
        p0->field_f8 = nullptr;
    }
    Unk_b80cc0_Local70_8* p11 = l0.field_8;
    if (p11 == nullptr) {
        return 0;
    }
    u64 r2 = reinterpret_cast<Unk_b80cc0_Local70_8_48*>(&p11->field_48)->vf3();
    l0.field_8 = nullptr;
    return r2;
}

// 0x7100b838d0
void Unk_b838d0() {
    Unk_27d8828.field_0 = 0x537b5eceb0dbd72a;
    Unk_27d8828.field_8 = "bin/chara/table/turnwalk_table.prmb";
    Unk_27d8828.field_10 = 0x23;
    Unk_27d8828.field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), &Unk_27d8828, &__dso_handle);
}
