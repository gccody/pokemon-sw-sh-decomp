// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23a9580;
struct Unk_23a9820;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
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
struct Unk_23a9908;
struct Unk_796fd0_Return {
    Unk_796fd0_Return() {}
    Unk_796fd0_Return(const Unk_796fd0_Return&);
    Unk_23a9908* field_0;
};
PKMN_OFFSET_ASSERT(Unk_796fd0_Return, field_0, 0x0);
struct Unk_796fd0_Arg1_50 {
    virtual void* vf0();
};
struct Unk_796fd0_S0 {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_796fd0_S0, field_80, 0x80);
struct Unk_23f43c8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23a9908 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23a9908, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a9908, field_50, 0x50);
struct Unk_796fd0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_796fd0_Return_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_796fd0_S1 {
    u64 _0[0x13];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_796fd0_S1, field_98, 0x98);
struct Unk_796fd0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_796fd0_Arg1, field_50, 0x50);
struct Unk_23a9ad8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100796fd0
Unk_796fd0_Return Unk_796fd0(void* a0, void* a1) {
    Unk_796fd0_Arg1* p1_ = static_cast<Unk_796fd0_Arg1*>(a1);
    Unk_796fd0_Return result;
    result.field_0 = nullptr;
    Unk_796fd0_Arg1_50* p0 = reinterpret_cast<Unk_796fd0_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_796fd0_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23a9ad8::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_796fd0_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = p1->field_80;
    Unk_23a9908* p2;
    switch (v0) {
        case 3: {
            Unk_23a9580* r1 = Unk_e7c160_New<Unk_23a9580>(a0).Release();
            p2 = reinterpret_cast<Unk_23a9908*>(r1);
            break;
        }
        case 1: {
            Unk_Assign(result.field_0, Unk_e7c160_New<Unk_23a9908>(a0));
            Unk_796fd0_Return_0_50* p4 =
                reinterpret_cast<Unk_796fd0_Return_0_50*>(&result.field_0->field_50);
            Unk_239a418_Type* r3 = p4->vf0();
            Unk_239a418_Type* p5 = Unk_23a9908::Unk_GetType();
            Unk_239a418_Type* p6 = r3;
            for (;;) {
                if (p6 == p5) {
                    break;
                }
                Unk_239a418_Type* p7 = p6->field_0;
                p6 = p7;
            }
            reinterpret_cast<Unk_796fd0_S1*>(reinterpret_cast<u64>(p4) - 0x50)->field_98 = 1;
            return result;
        }
        case 0: {
            Unk_23a9820* r4 = Unk_e7c160_New<Unk_23a9820>(a0).Release();
            p2 = reinterpret_cast<Unk_23a9908*>(r4);
            break;
        }
        default:
            return result;
    }
    Unk_23a9908* p8 = result.field_0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_796fd0_Return_0_48*>(&p8->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = p2;
    return result;
}
