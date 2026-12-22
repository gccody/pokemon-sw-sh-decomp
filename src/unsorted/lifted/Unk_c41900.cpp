// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_23db3b0;
struct Unk_23db480;
struct Unk_23dc118;
struct Unk_23dc1e8;
struct Unk_23dc2b8;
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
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
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_239a418;
struct Unk_e7c160_New_Other {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_e7c160_New_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();
    u8 _8[0x2c0];
    Unk_e7c160_New_Other* field_2c8;
};
void* Unk_e7c160(void*);
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_New_Get(Unk_e7c160_New_Self* self) {
    return self->field_2c8->vf2();
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b)));
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<T> made =
        Unk_e7c160_New_Make<T>(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<T>&&>(made);
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New(void* self) {
    return Unk_e7c160_New_From<T>(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
template <typename T>
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_Next(void* self) {
    return Unk_e7c160_New<T>(self);
}
struct Unk_c41900_Local38;
struct Unk_c41900_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c41900_Local38 vf2();
};
struct Unk_c41900_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_c41900_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c41900_S0 {
    u64 _0[0xd];
    u32 field_68;
    u32 field_6c;
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_c41900_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c41900_S0, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_c41900_S0, field_70, 0x70);
struct Unk_c41900_Self {
    u64 _0[0x59];
    Unk_c41900_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_c41900_Self, field_2c8, 0x2c8);
struct Unk_c41900_Local38_0;
struct Unk_c41900_Local38 {
    Unk_c41900_Local38() {}
    Unk_c41900_Local38(const Unk_c41900_Local38&);
    Unk_c41900_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c41900_Local38, field_0, 0x0);
struct Unk_c41900_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c41900_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c41900_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c41900_Local38_0, field_60, 0x60);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_23db1b8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_c4d820_Arg1_70;
struct Unk_c4d820_Arg1 {
    u64 _0[0xe];
    Unk_c4d820_Arg1_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_c4d820_Arg1, field_70, 0x70);
struct Unk_c4d820_Arg1_70 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c4d820_Arg1_70, field_58, 0x58);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern u64 Unk_1b14200;

// 0x7100c41900
Unk_239a418_Ref<Unk_239a418> Unk_c41900(void* a0) {
    Unk_c41900_Self* self = static_cast<Unk_c41900_Self*>(a0);
    Unk_c41900_Local38_0* p0;
    {
        Unk_c41900_Local38 l0 = self->field_2c8->vf2();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_c41900_Local38_0_60* p1 = p0->field_60;
    Unk_c41900_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23db1b8::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_c41900_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_c41900_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = p2->field_68;
    u32 v1 = p2->field_6c;
    p2->field_6c = 0;
    p2->field_70 = v0;
    p2->field_68 = v1;
    if (v1 != 3) {
        if (v1 == 1) {
            return Unk_e7c160_Next<Unk_23db3b0>(self);
        }
        if (v1 != 2) {
            return Unk_239a418_Ref<Unk_239a418>();
        }
        return Unk_e7c160_Next<Unk_23db480>(self);
    }
    return Unk_239a418_Ref<Unk_239a418>();
}

// 0x7100c4d820
Unk_239a418_Ref<Unk_239a418> Unk_c4d820(void* a0, void* a1) {
    Unk_c4d820_Arg1* p1_ = static_cast<Unk_c4d820_Arg1*>(a1);
    if (p1_ != nullptr) {
        Unk_c4d820_Arg1_70* p0 = p1_->field_70;
        u64 v0 = *(p0 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p0->field_58));
        if (v0 != 0xa957e3270a9644aa) {
            if (v0 == 0xd6c185911598f3e1) {
                return Unk_e7c160_Next<Unk_23dc1e8>(a0);
            }
            if (v0 != 0x7167f64cea5b86b8) {
                return Unk_239a418_Ref<Unk_239a418>();
            }
            return Unk_e7c160_Next<Unk_23dc2b8>(a0);
        }
        return Unk_239a418_Ref<Unk_239a418>();
    }
    return Unk_e7c160_Next<Unk_23dc118>(a0);
}
