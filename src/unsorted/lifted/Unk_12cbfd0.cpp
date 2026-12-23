// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12ef620;
struct Unk_239a418_Allocator;
struct Unk_242d5f8;
struct Unk_242e568;
struct Unk_242e650;
struct Unk_242e738;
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
struct Unk_12cbfd0_Local48;
struct Unk_12cbfd0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_12cbfd0_Local48 vf2();
};
struct Unk_12cbfd0_Local48_0_60 {
    virtual void* vf0();
};
struct Unk_12cbfd0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12cbfd0_Self {
    u64 _0[0x59];
    Unk_12cbfd0_Self_2c8* field_2c8;
    u8 _2d0[0x470];
    u32* field_740;
};
PKMN_OFFSET_ASSERT(Unk_12cbfd0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_12cbfd0_Self, field_740, 0x740);
struct Unk_12cbfd0_Local48_0;
struct Unk_12cbfd0_Local48 {
    Unk_12cbfd0_Local48() {}
    Unk_12cbfd0_Local48(const Unk_12cbfd0_Local48&);
    Unk_12cbfd0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12cbfd0_Local48, field_0, 0x0);
struct Unk_12cbfd0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_12cbfd0_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12cbfd0_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12cbfd0_Local48_0, field_60, 0x60);
struct Unk_12cbfd0_Arg1_70;
struct Unk_12cbfd0_Arg1 {
    u64 _0[0xe];
    Unk_12cbfd0_Arg1_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_12cbfd0_Arg1, field_70, 0x70);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_12cbfd0_Arg1_70 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12cbfd0_Arg1_70, field_58, 0x58);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_12ef620_call(const Unk_12ef620*);
Unk_239a418_Ref<Unk_239a418> Unk_12cc480(void*);
Unk_239a418_Ref<Unk_239a418> Unk_12cc880(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_12ccbe0(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_12cd020(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_12cd380(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_12cc5b0(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_12cd7c0(void*, void*);
extern u64 Unk_1b14200;

// 0x71012cbfd0
Unk_239a418_Ref<Unk_239a418> Unk_12cbfd0(void* a0, void* a1) {
    Unk_12cbfd0_Self* self = static_cast<Unk_12cbfd0_Self*>(a0);
    Unk_12cbfd0_Arg1* p1_ = static_cast<Unk_12cbfd0_Arg1*>(a1);
    Unk_12cbfd0_Local48_0* p0;
    {
        Unk_12cbfd0_Local48 l0 = self->field_2c8->vf2();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_12cbfd0_Local48_0_60* p1 = p0->field_60;
    void* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_242ea28::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_12cbfd0_Local48_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    bool r1 = Unk_12ef620_call(static_cast<const Unk_12ef620*>(p2));
    if (p1_ != nullptr && r1) {
        Unk_12cbfd0_Arg1_70* p3 = p1_->field_70;
        u64 v0 = *(p3 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p3->field_58));
        if (v0 != 0x1151c9e149caafbb && v0 != 0x16d8ca931422c694) {
            return Unk_e7c160_Next<Unk_242d5f8>(self);
        }
    }
    if (p1_ != nullptr) {
        Unk_12cbfd0_Arg1_70* p4 = p1_->field_70;
        u64 v1 = *(p4 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p4->field_58));
        switch (v1) {
            case 0x1151c9e149caafbb:
                return Unk_12cc480(self);
            case 0x16d8ca931422c694:
                return Unk_239a418_Ref<Unk_239a418>();
            case 0x70ed0196fa55ebb9:
                return Unk_12cc880(self, p1_);
            case 0x902b08d7e766d570:
                return Unk_12ccbe0(self, p1_);
            case 0x9129f1d6d4f80f7f:
                return Unk_12cd020(self, p1_);
            case 0x96d56b30dadb3ca5:
                return Unk_e7c160_Next<Unk_242e738>(self);
            case 0xa9ecc934e11c83b9:
                return Unk_12cd380(self, p1_);
            case 0xaac8964aecd8938b:
                return Unk_12cc5b0(self, p1_);
            case 0xb380b25675acec81:
                return Unk_12cd7c0(self, p1_);
            default:
                nn::diag::detail::AbortImpl("", "", "", 0);
        }
    }
    if ((*self->field_740 | 1) == 5) {
        return Unk_e7c160_Next<Unk_242e650>(self);
    }
    return Unk_e7c160_Next<Unk_242e568>(self);
}
