// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_239a498;
struct Unk_23bed10;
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
struct Unk_23be5d0;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    void* Unk_915770(void*, void*, void*);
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
inline Unk_239a418_Ref<void> Unk_913fa0_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(
        Unk_New().Create<Unk_23be5d0>(static_cast<Unk_239a418_Allocator*>(allocator),
                                      static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                      static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b))));
}
inline Unk_239a418_Ref<void> Unk_913fa0_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_913fa0_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_913fa0_New(void* self) {
    return Unk_913fa0_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_913fa0_Next(void* self) {
    return Unk_913fa0_New(self);
}
inline Unk_239a418_Ref<void> Unk_915770_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(Unk_New().Unk_915770(allocator, &a, &b)));
}
inline Unk_239a418_Ref<void> Unk_915770_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_915770_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_915770_New(void* self) {
    return Unk_915770_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_915770_Next(void* self) {
    return Unk_915770_New(self);
}
struct Unk_90ca50_Local48;
struct Unk_90ca50_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_90ca50_Local48 vf2();
};
struct Unk_90ca50_Local48_0_60 {
    virtual void* vf0();
};
struct Unk_90ca50_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23be6c8 {
    u64 _0[0x10];
    u8 field_80;
    u8 _81[0x3];
    u32 field_84;
    u64 field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23be6c8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23be6c8, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_23be6c8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23be6c8, field_90, 0x90);
struct Unk_90ca50_Return {
    Unk_90ca50_Return() {}
    Unk_90ca50_Return(const Unk_90ca50_Return&);
    Unk_23be6c8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_90ca50_Return, field_0, 0x0);
struct Unk_90ca50_S1;
struct Unk_90ca50_S0 {
    u64 _0[0xe];
    u64 field_70;
    u32 field_78;
    u8 _7c[0x9c4];
    Unk_90ca50_S1* field_a40;
    u8 _a48[0x1a];
    u8 field_a62;
};
PKMN_OFFSET_ASSERT(Unk_90ca50_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_90ca50_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_90ca50_S0, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_90ca50_S0, field_a62, 0xa62);
struct Unk_90ca50_Self {
    u64 _0[0x59];
    Unk_90ca50_Self_2c8* field_2c8;
    u8 _2d0[0x468];
    void* field_738;
};
PKMN_OFFSET_ASSERT(Unk_90ca50_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_90ca50_Self, field_738, 0x738);
struct Unk_90ca50_Local48_0;
struct Unk_90ca50_Local48 {
    Unk_90ca50_Local48() {}
    Unk_90ca50_Local48(const Unk_90ca50_Local48&);
    Unk_90ca50_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_90ca50_Local48, field_0, 0x0);
struct Unk_90ca50_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_90ca50_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_90ca50_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_90ca50_Local48_0, field_60, 0x60);
struct Unk_90ca50_Arg1 {
    u64 _0[0xa];
    u8 field_50[0x29];
    u8 field_79;
    u8 _7a[0xe];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_90ca50_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_90ca50_Arg1, field_79, 0x79);
PKMN_OFFSET_ASSERT(Unk_90ca50_Arg1, field_88, 0x88);
struct Unk_90ca50_S1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_90ca50_S1, field_8, 0x8);
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_8f43e0(void*);
void Unk_8f4380(void*);

// 0x710090ca50
Unk_90ca50_Return Unk_90ca50(void* a0, void* a1) {
    Unk_90ca50_Self* self = static_cast<Unk_90ca50_Self*>(a0);
    Unk_90ca50_Arg1* p1_ = static_cast<Unk_90ca50_Arg1*>(a1);
    Unk_90ca50_Return result;
    Unk_90ca50_Local48_0* p0;
    {
        Unk_90ca50_Local48 l0 = self->field_2c8->vf2();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_90ca50_Local48_0_60* p1 = p0->field_60;
    Unk_90ca50_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23bdd98::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_90ca50_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_90ca50_Local48_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_90ca50_Arg1* p3 =
        Unk_61a530<Unk_23bed10>(reinterpret_cast<Unk_239a498*>(p1_->field_50)) ? p1_ : nullptr;
    if (p3->field_79 != 0) {
        p2->field_a62 = 1;
        Unk_8f43e0(self->field_738);
        result.field_0 = Unk_e7c160_New<Unk_23be6c8>(self).Release();
        return result;
    }
    u32 v0 = p3->field_88;
    u32 v1 = p2->field_78;
    if (v0 == 4) {
        Unk_90ca50_S1* p4 = p2->field_a40;
        void* r1 = Unk_913fa0_New(self).Release();
        u64 v2 = p4->field_8;
        static_cast<Unk_23be6c8*>(r1)->field_80 = 1;
        static_cast<Unk_23be6c8*>(r1)->field_84 = v1;
        static_cast<Unk_23be6c8*>(r1)->field_88 = v2;
        Unk_8f4380(self->field_738);
        result.field_0 = static_cast<Unk_23be6c8*>(r1);
        return result;
    }
    if (v0 != 3) {
        p2->field_a62 = 1;
        Unk_8f43e0(self->field_738);
        result.field_0 = Unk_e7c160_New<Unk_23be6c8>(self).Release();
        return result;
    }
    void* r2 = Unk_915770_New(self).Release();
    u64 v3 = p2->field_70;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<Unk_23be6c8*>(r2)) + 0x80) = 1;
    static_cast<Unk_23be6c8*>(r2)->field_90 = v1;
    static_cast<Unk_23be6c8*>(r2)->field_88 = v3;
    Unk_8f4380(self->field_738);
    result.field_0 = static_cast<Unk_23be6c8*>(r2);
    return result;
}
