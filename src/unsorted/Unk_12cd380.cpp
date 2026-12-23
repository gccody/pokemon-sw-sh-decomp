// Scope: common
#include <types.h>
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_242da78;
struct Unk_242dce8;
struct Unk_242e368;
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
struct Unk_242d5f8;
struct Unk_12cd380_Return {
    Unk_12cd380_Return() {}
    Unk_12cd380_Return(const Unk_12cd380_Return&);
    Unk_242d5f8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12cd380_Return, field_0, 0x0);
struct Unk_12cd380_Arg1_50 {
    virtual void* vf0();
};
struct Unk_12cd380_S0 {
    u32 _0[0x1f];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_12cd380_S0, field_7c, 0x7c);
struct Unk_12cd380_Local38;
struct Unk_12cd380_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_12cd380_Local38 vf2();
};
struct Unk_12cd380_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_12cd380_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12cd380_S1 {
    u64 _0[0xe];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_12cd380_S1, field_70, 0x70);
struct Unk_12cd380_S3 {
    u64 _0[0xe];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_12cd380_S3, field_70, 0x70);
struct Unk_12cd380_S2 {
    u64 _0[0xe];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_12cd380_S2, field_70, 0x70);
struct Unk_242d5f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242d5f8, field_48, 0x48);
struct Unk_12cd380_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12cd380_Self {
    u64 _0[0x59];
    Unk_12cd380_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_12cd380_Self, field_2c8, 0x2c8);
struct Unk_12cd380_Local38_0;
struct Unk_12cd380_Local38 {
    Unk_12cd380_Local38() {}
    Unk_12cd380_Local38(const Unk_12cd380_Local38&);
    Unk_12cd380_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12cd380_Local38, field_0, 0x0);
struct Unk_12cd380_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_12cd380_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12cd380_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12cd380_Local38_0, field_60, 0x60);
struct Unk_12cd380_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_12cd380_Arg1, field_50, 0x50);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f43c8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_242db48 {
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

// 0x71012cd380
Unk_12cd380_Return Unk_12cd380(void* a0, void* a1) {
    Unk_12cd380_Self* self = static_cast<Unk_12cd380_Self*>(a0);
    Unk_12cd380_Arg1* p1_ = static_cast<Unk_12cd380_Arg1*>(a1);
    Unk_12cd380_Return result;
    result.field_0 = nullptr;
    Unk_12cd380_Arg1_50* p0 = reinterpret_cast<Unk_12cd380_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_12cd380_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_242db48::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_12cd380_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = p1->field_7c;
    Unk_242d5f8* p5;
    switch (v0) {
        case 0: {
            Unk_12cd380_Local38_0* p2;
            {
                p2 = self->field_2c8->vf2().field_0;
            }
            if (p2 == nullptr) {
                nn::diag::detail::AbortImpl("", "", "", 0);
            }
            Unk_12cd380_Local38_0_60* p3 = p2->field_60;
            Unk_12cd380_S1* p4;
            if (p3 != nullptr) {
                void* r1 = p3->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_242ea28::Unk_GetType())) {
                    p4 = nullptr;
                } else {
                    p4 = reinterpret_cast<Unk_12cd380_S1*>(reinterpret_cast<u64>(p3) - 0x50);
                }
            } else {
                p4 = nullptr;
            }
            reinterpret_cast<Unk_12cd380_Local38_0_48*>(&p2->field_48)->vf3();
            if (p4 == nullptr) {
                nn::diag::detail::AbortImpl("", "", "", 0);
            }
            p4->field_70 = 1;
            Unk_242da78* r2 = Unk_e7c160_New<Unk_242da78>(self).Release();
            p5 = reinterpret_cast<Unk_242d5f8*>(r2);
            break;
        }
        case 3: {
            Unk_12cd380_Local38_0* p6;
            {
                p6 = self->field_2c8->vf2().field_0;
            }
            if (p6 == nullptr) {
                nn::diag::detail::AbortImpl("", "", "", 0);
            }
            Unk_12cd380_Local38_0_60* p7 = p6->field_60;
            Unk_12cd380_S2* p8;
            if (p7 != nullptr) {
                void* r3 = p7->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), Unk_242ea28::Unk_GetType())) {
                    p8 = nullptr;
                } else {
                    p8 = reinterpret_cast<Unk_12cd380_S2*>(reinterpret_cast<u64>(p7) - 0x50);
                }
            } else {
                p8 = nullptr;
            }
            reinterpret_cast<Unk_12cd380_Local38_0_48*>(&p6->field_48)->vf3();
            if (p8 == nullptr) {
                nn::diag::detail::AbortImpl("", "", "", 0);
            }
            p8->field_70 = 1;
            Unk_242dce8* r4 = Unk_e7c160_New<Unk_242dce8>(self).Release();
            p5 = reinterpret_cast<Unk_242d5f8*>(r4);
            break;
        }
        case 2: {
            Unk_12cd380_Local38_0* p9 = self->field_2c8->vf2().field_0;
            if (p9 == nullptr) {
                nn::diag::detail::AbortImpl("", "", "", 0);
            }
            Unk_12cd380_Local38_0_60* p10 = p9->field_60;
            Unk_12cd380_S3* p11;
            if (p10 != nullptr) {
                void* r5 = p10->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r5), Unk_242ea28::Unk_GetType())) {
                    p11 = nullptr;
                } else {
                    p11 = reinterpret_cast<Unk_12cd380_S3*>(reinterpret_cast<u64>(p10) - 0x50);
                }
            } else {
                p11 = nullptr;
            }
            reinterpret_cast<Unk_12cd380_Local38_0_48*>(&p9->field_48)->vf3();
            if (p11 == nullptr) {
                nn::diag::detail::AbortImpl("", "", "", 0);
            }
            p11->field_70 = 1;
            Unk_242e368* r6 = Unk_e7c160_New<Unk_242e368>(self).Release();
            p5 = reinterpret_cast<Unk_242d5f8*>(r6);
            break;
        }
        case 5: {
            Unk_242d5f8* r7 = Unk_e7c160_New<Unk_242d5f8>(self).Release();
            p5 = r7;
            break;
        }
        case 1:
        case 4:
            return result;
        default:
            return result;
    }
    Unk_242d5f8* p12 = result.field_0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_12cd380_Return_0_48*>(&p12->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = p5;
    return result;
}
