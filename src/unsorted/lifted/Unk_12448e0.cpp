// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_12448e0_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12448e0_Self {
    u64 _0[0xd];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_12448e0_Self, field_68, 0x68);
struct Unk_12448e0_Arg1_90;
struct Unk_12448e0_Arg1 {
    u64 _0[0x12];
    Unk_12448e0_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12448e0_Arg1, field_90, 0x90);
struct Unk_12448e0_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_12448e0_Arg1_90_60, field_630, 0x630);
struct Unk_12448e0_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_12448e0_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12448e0_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12448e0_Arg1_90, field_60, 0x60);
struct Unk_1244950_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1244950_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1244950_Self_88, field_54, 0x54);
struct Unk_1244950_Self_90 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1244950_Self_90, field_8, 0x8);
struct Unk_1244950_Arg1_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1244950_Local40 {
    Unk_1244950_Local40() {}
    Unk_1244950_Local40(const Unk_1244950_Local40&);
    Unk_1244950_Self_88* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1244950_Local40, field_0, 0x0);
struct Unk_1244950_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1244950_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_1244950_Self_88* field_88;
    Unk_1244950_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1244950_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1244950_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1244950_Self, field_90, 0x90);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_2426638 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x6c0];
    Unk_1244950_Self_90* field_710;
};
PKMN_OFFSET_ASSERT(Unk_2426638, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2426638, field_710, 0x710);
struct Unk_2426638_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba560_Data_0 {
    u64 _0[0x4d];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_1244950_Arg1_60;
struct Unk_1244950_Arg1 {
    u64 _0[0xc];
    Unk_1244950_Arg1_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1244950_Arg1, field_60, 0x60);
struct Unk_1244950_Arg1_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1244950_Arg1_60, field_48, 0x48);
void Unk_14e0350(void*, u32, u32);
Unk_1244950_Local40 Unk_1244bc0(void*, void*, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x71012448e0
void Unk_12448e0(void* a0, void* a1) {
    Unk_12448e0_Self* self = static_cast<Unk_12448e0_Self*>(a0);
    Unk_12448e0_Arg1* p1_ = static_cast<Unk_12448e0_Arg1*>(a1);
    Unk_12448e0_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12448e0_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_12448e0_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12448e0_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    Unk_14e0350(p1->field_630, 0, 0);
    self->field_68 = 0;
}

// 0x7101244950
bool Unk_1244950(void* a0, void* a1) {
    Unk_1244950_Self* self = static_cast<Unk_1244950_Self*>(a0);
    Unk_1244950_Arg1* p1_ = static_cast<Unk_1244950_Arg1*>(a1);
    u32 v0 = self->field_68;
    if (v0 != 2) {
        if (v0 == 0) {
            void* p0 = Unk_24ba560->field_268;
            void* l0;
            l0 = p0;
            self->field_90->field_8 = 0;
            Unk_1244950_Arg1_60* p1 = p1_->field_60;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_1244950_Arg1_60_48*>(&p1->field_48)->vf2();
            }
            Unk_1244950_Local40 l1 = Unk_1244bc0(p1, p0, &l0);
            Unk_1244950_Self_88* p2 = self->field_88;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_1244950_Self_88_48*>(&p2->field_48)->vf3();
                self->field_88 = nullptr;
            }
            Unk_1244950_Self_88* p3 = l1.field_0;
            l1.field_0 = nullptr;
            self->field_88 = p3;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_1244950_Arg1_60_48*>(&p1->field_48)->vf3();
            }
            Unk_1244950_Self_88* p4 = self->field_88;
            Unk_2426638* p5;
            if (p4 != nullptr) {
                Unk_2426638* r0 = Unk_LockAs<Unk_2426638>(p4).Release();
                p5 = r0;
            } else {
                p5 = nullptr;
            }
            Unk_2426638_Object_48* p6 = reinterpret_cast<Unk_2426638_Object_48*>(&p5->field_48);
            p5->field_710 = self->field_90;
            if (p5 != nullptr) {
                p6->vf3();
            }
            self->field_68 = 1;
            return false;
        }
        if (v0 != 1) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_1244950_Self_88* p7 = self->field_88;
        if (p7 != nullptr) {
            if (__atomic_load_n(&p7->field_54, __ATOMIC_ACQUIRE) != 0) {
                return false;
            }
        }
    }
    return true;
}
