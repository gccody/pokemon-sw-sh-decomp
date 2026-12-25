// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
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
    T* Get() const { return m_ptr; }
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f3eb60_Local38;
struct Unk_f3eb60_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f3eb60_Local38 vf2();
};
struct Unk_f3eb60_Local38_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_f3eb60_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3eb60_S1;
struct Unk_f3eb60_S3;
struct Unk_f3eb60_S0 {
    u64 _0[0x11];
    Unk_f3eb60_S1* field_88;
    Unk_f3eb60_S3* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f3eb60_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f3eb60_S0, field_90, 0x90);
struct Unk_f3eb60_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3eb60_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3eb60_Self_760_b0;
struct Unk_f3eb60_Self_760 {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x8c];
    Unk_f3eb60_Self_760_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f3eb60_Self_760, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f3eb60_Self_760, field_b0, 0xb0);
struct Unk_f3eb60_Self_760_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba170_Data_0 {
    u8 _0[0x21a];
    u16 field_21a;
    u8 _21c[0x8c];
    u64 field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_24ba170_Data_0, field_21a, 0x21a);
PKMN_OFFSET_ASSERT(Unk_24ba170_Data_0, field_2a8, 0x2a8);
struct Unk_f3eb60_Self {
    u64 _0[0x58];
    u8 field_2c0;
    u8 _2c1[0x7];
    Unk_f3eb60_Self_2c8* field_2c8;
    u8 _2d0[0x490];
    Unk_f3eb60_Self_760* field_760;
};
PKMN_OFFSET_ASSERT(Unk_f3eb60_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_f3eb60_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_f3eb60_Self, field_760, 0x760);
struct Unk_f3eb60_Local38_0;
struct Unk_f3eb60_Local38 {
    Unk_f3eb60_Local38() {}
    Unk_f3eb60_Local38(const Unk_f3eb60_Local38&);
    Unk_f3eb60_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f3eb60_Local38, field_0, 0x0);
struct Unk_f3eb60_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f3eb60_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f3eb60_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f3eb60_Local38_0, field_60, 0x60);
struct Unk_f3eb60_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3eb60_S1, field_48, 0x48);
struct Unk_f3eb60_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3eb60_S3, field_48, 0x48);
struct Unk_f3eb60_Self_760_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3eb60_Self_760_b0, field_48, 0x48);
struct Unk_23fd658 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u32 Unk_fe5e20(void*);
void Unk_fe55a0(void*, u32);
void Unk_fe3e70(void*);
void Unk_1049c20(void*, Unk_239a418_Ref<Unk_239a418>);
extern void* Unk_27d92e8;
extern Unk_24ba170_Data_0* Unk_24ba170;
template <class T0>
inline void Unk_f3eb60_Part(T0& p6) {
    if (p6 != nullptr) {
        Unk_1049c20(p6, Unk_239a418_Ref<Unk_239a418>());
    }
}

template <class T0>
inline Unk_f3eb60_Local38_0* Unk_f3eb60_Part1(T0& self) {
    Unk_f3eb60_Local38 l0 = self->field_2c8->vf2();
    Unk_f3eb60_Local38_0* p0 = l0.field_0;
    return p0;
}

// 0x7100f3eb60
bool Unk_f3eb60(void* a0) {
    Unk_f3eb60_Self* self = static_cast<Unk_f3eb60_Self*>(a0);
    Unk_f3eb60_Local38_0* p0 = Unk_f3eb60_Part1(self);
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_f3eb60_Local38_0_60* p1 = p0->field_60;
    Unk_f3eb60_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23fd658::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_f3eb60_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_f3eb60_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_f3eb60_S1* p3 = p2->field_88;
    if (p3 != nullptr) {
        p2->field_88 = nullptr;
        reinterpret_cast<Unk_f3eb60_S2*>(&p3->field_48)->vf3();
    }
    Unk_f3eb60_S3* p4 = p2->field_90;
    if (p4 != nullptr) {
        p2->field_90 = nullptr;
        reinterpret_cast<Unk_f3eb60_S4*>(&p4->field_48)->vf3();
    }
    if (self->field_2c0 != 0) {
        self->field_760->field_20 = 6;
        Unk_239a418_Ref<Unk_f3eb60_Self_760_b0> p5(
            reinterpret_cast<const Unk_239a418_Ref<Unk_f3eb60_Self_760_b0>&>(
                self->field_760->field_b0));
        if (p5.m_ptr != nullptr) {
            u32 r1 = Unk_fe5e20(p5.m_ptr);
            if (r1 != 7 && r1 != 8) {
                Unk_fe55a0(p5.m_ptr, 1);
            }
            Unk_fe3e70(p5.m_ptr);
            if (r1 != 8) {
                return false;
            }
        }
        void* p6 = Unk_27d92e8;
        Unk_f3eb60_Part(p6);
        if (p5.m_ptr != nullptr) {
            u64 v0 = Unk_Get(p5.m_ptr->field_48);
        }
    }
    Unk_24ba170_Data_0* p7 = Unk_24ba170;
    p7->field_21a = 0;
    p7->field_2a8 = 0;
    Unk_f3eb60_Self_760* p8 = self->field_760;
    Unk_f3eb60_Self_760_b0* p9 = p8->field_b0;
    p8->field_b0 = nullptr;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_f3eb60_Self_760_b0_48*>(&p9->field_48)->vf3();
    }
    return true;
}
