// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a498;
struct Unk_23f3840;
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_242b6f0;
struct Unk_129fd50_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_242b6f0* vf2(u64, u64);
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
struct Unk_129fd50_Local38_0;
struct Unk_242b6f0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_129fd50_Local38_0> vf2();
    Unk_242b6f0(u64);
    static Unk_239a418_Type* Unk_GetType();
    Unk_129fd50_Self_2c8_8* field_8;
    Unk_242b6f0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_48, 0x48);
struct Unk_129fd50_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_129fd50_Self {
    u64 _0[0x59];
    Unk_242b6f0* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_129fd50_Self, field_2c8, 0x2c8);
struct Unk_129fd50_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_129fd50_Local38_0 {
    u64 _0[0xc];
    Unk_129fd50_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_129fd50_Local38_0, field_60, 0x60);
struct Unk_12a2790_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a2790_Arg1_0_60 {
    virtual void* vf0();
};
struct Unk_12a2790_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_12a2790_Arg1_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12a2790_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12a2790_Arg1_0, field_60, 0x60);
struct Unk_12a2790_S0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12a2790_S0, field_50, 0x50);
struct Unk_23f5ec8 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_129fd50_Self_2c8_8* Unk_e7c160(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
template <class T0>
bool Unk_61a530(Unk_239a498*);

// 0x710129fd50
u64 Unk_129fd50(void* a0) {
    Unk_129fd50_Self* self = static_cast<Unk_129fd50_Self*>(a0);
    Unk_129fd50_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_242b6f0* r2 = r0->vf2(0xb8, 8);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_242b6f0(reinterpret_cast<u64>(self));
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0xb8;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_129fd50_Self_2c8_48*>(&r2->field_48)->vf2();
    }
    Unk_242b6f0* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_129fd50_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r2;
    u64 v1;
    {
        Unk_239a418_Ref<Unk_129fd50_Local38_0> l0 = r2->vf2();
        Unk_129fd50_Local38_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_129fd50_Local38_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r3 = p2->vf0();
            Unk_239a418_Type* r4 = Unk_242b6f0::Unk_GetType();
            if (r3 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), r4)) {
                    v1 = 0;
                } else {
                    v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
                }
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

// 0x71012a2790
bool Unk_12a2790(void*, void* a1) {
    Unk_12a2790_Arg1_0** p1_ = static_cast<Unk_12a2790_Arg1_0**>(a1);
    Unk_12a2790_Arg1_0* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12a2790_Arg1_0_48*>(&p0->field_48)->vf2();
        Unk_12a2790_Arg1_0_60* p1 = p0->field_60;
        void* p3;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23f5ec8::Unk_GetType();
            if (r0 != nullptr) {
                Unk_12a2790_S0* p2;
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_12a2790_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
                }
                p3 = p2->field_50;
            } else {
                p3 = reinterpret_cast<void*>(0x50);
            }
        } else {
            p3 = reinterpret_cast<void*>(0x50);
        }
        bool r2 = Unk_61a530<Unk_23f3840>(static_cast<Unk_239a498*>(p3));
        reinterpret_cast<Unk_12a2790_Arg1_0_48*>(&p0->field_48)->vf3();
        return r2;
    }
    return Unk_61a530<Unk_23f3840>(reinterpret_cast<Unk_239a498*>(0x50));
}
