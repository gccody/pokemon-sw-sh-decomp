// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b33500_Self;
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
struct Unk_9aedd0_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf990, field_48, 0x48);
struct Unk_23cf990_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9aedd0_Self_3b0_528;
struct Unk_9aedd0_Self_3b0 {
    u64 _0[0xa5];
    Unk_9aedd0_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_9aedd0_Self_3b0, field_528, 0x528);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_9aedd0_Self {
    u64 _0[0x76];
    Unk_9aedd0_Self_3b0* field_3b0;
    u8 _3b8[0xf8];
    Unk_239a418* field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_9aedd0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_9aedd0_Self, field_4b0, 0x4b0);
struct Unk_9aedd0_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9aedd0_Self_3b0_528, field_48, 0x48);
struct Unk_23c4ef0_Scene {
    void Unk_98a440(bool, u32);
    u64 _0[0x7];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Scene, field_38, 0x38);
struct Unk_9b75e0_Self {
    u64 _0[0xb9];
    Unk_23c4ef0_Scene* field_5c8;
};
PKMN_OFFSET_ASSERT(Unk_9b75e0_Self, field_5c8, 0x5c8);
struct Unk_98ab90_Result {
    u64 _0[0x5f];
    u8 field_2f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_98ab90_Result, field_2f8, 0x2f8);
Unk_239a418_Ref<void> Unk_b33c60(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_b46f20(void*, u64, u32);
Unk_98ab90_Result* Unk_98ab90(u64);
void Unk_8ea710(void*, u32, void*);
extern u32 Unk_27d6bc0 __attribute__((visibility("hidden")));
bool Unk_793a60(void*, u32);
extern void* Unk_27ce848;

// 0x71009aedd0
void Unk_9aedd0(void* a0, u64 a1, u32 a2) {
    Unk_9aedd0_Self* self = static_cast<Unk_9aedd0_Self*>(a0);
    Unk_9aedd0_Self_3b0_528* p0 = self->field_3b0->field_528;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9aedd0_Self_3b0_528_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418_Ref<void> l0 = Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(p0),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_4b0));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9aedd0_Self_3b0_528_48*>(&p0->field_48)->vf3();
    }
    void* p1 = l0.m_ptr;
    Unk_23cf990* p2;
    if (p1 != nullptr) {
        Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    if (p2 == nullptr) {
        Unk_b46f20(nullptr, a1, a2);
        return;
    }
    Unk_b46f20(p2, a1, a2);
    reinterpret_cast<Unk_23cf990_Object_48*>(&p2->field_48)->vf3();
}

// 0x71009b75e0
void Unk_9b75e0(void* a0, bool a1, u32 a2) {
    Unk_9b75e0_Self* self = static_cast<Unk_9b75e0_Self*>(a0);
    if (Unk_27d6bc0 != 0xadf) {
        Unk_27d6bc0 = 0xadf;
    }
    void* p0 = Unk_98ab90(self->field_5c8->field_38)->field_2f8;
    if (a2 != 0) {
        Unk_8ea710(p0, 0xe, self);
    } else {
        Unk_8ea710(p0, 0xf, self);
    }
    self->field_5c8->Unk_98a440((a1 & 1) != 0, a2);
}

// 0x71009b85c0
bool Unk_9b85c0(u64 a0, u32 a1) {
    u32 v0 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                    0x18f0)[static_cast<s32>(a1)];
    void* p0 = Unk_27ce848;
    return !Unk_793a60(p0, v0);
}
