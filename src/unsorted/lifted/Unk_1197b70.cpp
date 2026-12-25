// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_115f260_Arg;
struct Unk_1164120;
struct Unk_1164140;
struct Unk_1164140_arg1;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23c1b18;
struct Unk_241b710_Self;
struct Unk_241b710_Vec;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag;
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
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_1197b70_Local38_0;
struct Unk_1197b70_Local38 {
    Unk_1197b70_Local38() {}
    Unk_1197b70_Local38(const Unk_1197b70_Local38&);
    Unk_1197b70_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1197b70_Local38, field_0, 0x0);
struct Unk_1197b70_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1197b70_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1197b70_Local58_0;
struct Unk_1197b70_Local58_18;
struct Unk_1197b70_Local58 {
    Unk_1197b70_Local58_0* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1197b70_Local58_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1197b70_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1197b70_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1197b70_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1197b70_Local58, field_18, 0x18);
struct Unk_1197b70_Local58_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_23982a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_48, 0x48);
struct Unk_1197b70_Self_68;
struct Unk_1197b70_Self {
    u64 _0[0xd];
    Unk_1197b70_Self_68* field_68;
    u8 _70[0x50];
    Unk_23982a8* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1197b70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1197b70_Self, field_c0, 0xc0);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1197b70_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1197b70_Self_68 {
    u64 _0[0xc];
    Unk_1197b70_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1197b70_Self_68, field_60, 0x60);
struct Unk_1197b70_S0 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1197b70_S0, field_8, 0x8);
struct Unk_1197b70_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197b70_Local58_0, field_48, 0x48);
struct Unk_1197b70_Local58_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197b70_Local58_18, field_48, 0x48);
struct Unk_1197b70_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197b70_Local38_0, field_48, 0x48);
Unk_1197b70_Local38 Unk_1178c90();
Unk_1197b70_Local58_0* Unk_115f260(Unk_115f260_Arg*, Unk_239a418_Allocator*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_1164020(Unk_241b710_Self*, const u64&, const Unk_241b710_Vec&, f32);
void Unk_11640a0(Unk_241b710_Self*, const u64&);
void Unk_1164140_set(Unk_1164140*, const Unk_1164140_arg1*);
void Unk_1164120_setFieldb8(Unk_1164120*, f32);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern u8 Unk_1f07ae0;

// 0x7101197b70
bool Unk_1197b70(void* a0) {
    Unk_1197b70_Self* self = static_cast<Unk_1197b70_Self*>(a0);
    Unk_1197b70_Local38 l0 = Unk_1178c90();
    Unk_1197b70_Self_68* p0 = self->field_68;
    Unk_1197b70_S0* p2;
    if (p0 != nullptr) {
        Unk_1197b70_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1197b70_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_1197b70_Local58 l1;
    Unk_1197b70_Local58_0* r1 = Unk_115f260(reinterpret_cast<Unk_115f260_Arg*>(&l1),
                                            static_cast<Unk_239a418_Allocator*>(p2->field_8));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1197b70_Local58_0_48*>(&r1->field_48)->vf2();
    }
    l1.field_0 = r1;
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p2),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l1));
    Unk_1197b70_Local58_0* p3 = l1.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1197b70_Local58_0_48*>(&p3->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    l1.field_0 = reinterpret_cast<Unk_1197b70_Local58_0*>(0x7c08eae870e235e0);
    l1.field_8 = "player";
    l1.field_10 = 6;
    l1.field_18 = nullptr;
    Unk_1164020(reinterpret_cast<Unk_241b710_Self*>(r1), *reinterpret_cast<u64*>(&l1),
                *reinterpret_cast<Unk_241b710_Vec*>(&Unk_1f07ae0), 2e+02f);
    Unk_1197b70_Local58_18* p4 = l1.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1197b70_Local58_18_48*>(&p4->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    l1.field_0 = reinterpret_cast<Unk_1197b70_Local58_0*>(0x7c08eae870e235e0);
    l1.field_8 = "player";
    l1.field_10 = 6;
    l1.field_18 = nullptr;
    Unk_11640a0(reinterpret_cast<Unk_241b710_Self*>(r1), *reinterpret_cast<u64*>(&l1));
    Unk_1197b70_Local58_18* p5 = l1.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1197b70_Local58_18_48*>(&p5->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    l1.field_0 = reinterpret_cast<Unk_1197b70_Local58_0*>(0x7c08eae870e235e0);
    l1.field_8 = "player";
    l1.field_10 = 6;
    l1.field_18 = nullptr;
    Unk_1164140_set(reinterpret_cast<Unk_1164140*>(r1),
                    reinterpret_cast<const Unk_1164140_arg1*>(&l1));
    Unk_1197b70_Local58_18* p6 = l1.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1197b70_Local58_18_48*>(&p6->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    Unk_1164120_setFieldb8(reinterpret_cast<Unk_1164120*>(r1), 3.40282347e+38f);
    Unk_1197b70_Self_68* p7 = self->field_68;
    Unk_27771c8* p8;
    if (p7 != nullptr) {
        Unk_27771c8* r2 = Unk_LockAs<Unk_27771c8>(p7).Release();
        p8 = r2;
    } else {
        p8 = nullptr;
    }
    Unk_27771c8* p9;
    if (p8 == nullptr) {
        p9 = nullptr;
    } else {
        p9 = p8;
    }
    Unk_Share<Unk_23982a8>(
        self->field_c0,
        Unk_59bee0<Unk_23982a8>(p9, *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l1)));
    if (p9 != nullptr) {
        reinterpret_cast<Unk_27771c8_Object_48*>(&p9->field_48)->vf3();
    }
    if (self->field_c0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1197b70_Local38_0* p11 = l0.field_0;
    if (p11 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_1197b70_Local38_0_48*>(&p11->field_48)->vf3();
    l0.field_0 = nullptr;
    return true;
}
