// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_66efd0;
struct Unk_765a90;
struct Unk_765ae0;
struct Unk_7847d0;
struct Unk_8e1ef0_Manager;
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
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23ec918 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x40];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23ec918, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23ec918, field_90, 0x90);
struct Unk_23ec918_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
    u8 _70[0x20];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_13e7ef0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13e7ef0_Arg1, field_8, 0x8);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_13e8860_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13e8860_Arg1, field_8, 0x8);
struct Unk_13e8e70_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13e8e70_Arg1, field_8, 0x8);
struct Unk_13e8f50_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13e8f50_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e8f50_Arg1, field_10, 0x10);
struct Unk_13e8f50_Self;
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);
void Unk_66efd0_update(Unk_66efd0*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
u32 Unk_7847d0_getField88(const Unk_7847d0*);
bool Unk_767950(void*, u32);
void Unk_7628f0(void*);
void Unk_762890(void*);
void Unk_d839d0(u64, u64, u32);
bool Unk_765670(void*);
u32 Unk_765ae0_call(const Unk_765ae0*, u8);
u32 Unk_765b70(u64, u32);
bool Unk_765a90_call(const Unk_765a90*);

// 0x71013e7ef0
u64 Unk_13e7ef0(void* a0, void* a1) {
    Unk_13e7ef0_Arg1* p1_ = static_cast<Unk_13e7ef0_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    Unk_24ba5a8_Data_0_68* p0 = Unk_24ba5a8->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_239a418_Handle> l0 =
            Unk_8e1ef0<Unk_23ec918>(reinterpret_cast<Unk_8e1ef0_Manager*>(p0));
        Unk_239a418_Handle* p1 = l0.m_ptr;
        Unk_23ec918* p2;
        if (p1 != nullptr) {
            Unk_23ec918* r0 = Unk_LockAs<Unk_23ec918>(p1).Release();
            p2 = r0;
        } else {
            p2 = nullptr;
        }
        p2->field_90 = v0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_23ec918_Object_48*>(&p2->field_48)->vf3();
        }
        Unk_66efd0_update(static_cast<Unk_66efd0*>(a0), 0xc);
    }
    if (p0 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf3();
    return 0;
}

// 0x71013e8860
u64 Unk_13e8860(void*, void* a1) {
    Unk_13e8860_Arg1* p1_ = static_cast<Unk_13e8860_Arg1*>(a1);
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u32 v0 = p1_->field_8;
    Unk_24ba5a8_Data_0_90* p1 = p0->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_58* p2 = p1->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf2();
    }
    u64 v1;
    if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p2)) > v0) {
        void* r0 = p2->vf10(v0);
        if (Unk_767950(r0, 2)) {
            v1 = 0;
        } else {
            Unk_7628f0(r0);
            v1 = 1;
        }
    } else {
        v1 = 0;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    return v1;
}

// 0x71013e8e70
u64 Unk_13e8e70(void*, void* a1) {
    Unk_13e8e70_Arg1* p1_ = static_cast<Unk_13e8e70_Arg1*>(a1);
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u32 v0 = p1_->field_8;
    Unk_24ba5a8_Data_0_90* p1 = p0->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_58* p2 = p1->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf2();
    }
    u64 v1;
    if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p2)) > v0) {
        void* r0 = p2->vf10(v0);
        if (Unk_767950(r0, 2)) {
            v1 = 0;
        } else {
            Unk_762890(r0);
            v1 = 1;
        }
    } else {
        v1 = 0;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    return v1;
}

// 0x71013e8f50
u64 Unk_13e8f50(void* a0, void* a1) {
    Unk_13e8f50_Self* self = static_cast<Unk_13e8f50_Self*>(a0);
    Unk_13e8f50_Arg1* p1_ = static_cast<Unk_13e8f50_Arg1*>(a1);
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x84);
    u32 v1 = p1_->field_8;
    u32 v2 = p1_->field_10;
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_58* p1 = p0->field_58;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p1->field_48)->vf2();
    }
    u64 v3;
    if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p1)) > v1) {
        void* r0 = p1->vf10(v1);
        if (Unk_767950(r0, 2)) {
            v3 = 0;
        } else {
            Unk_d839d0(reinterpret_cast<u64>(r0), v0, v2);
            Unk_66efd0_update(reinterpret_cast<Unk_66efd0*>(self), 0xc);
            v3 = 1;
        }
    } else {
        v3 = 0;
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    return v3;
}

// 0x71013ea640
bool Unk_13ea640(void* a0) {
    void** self = static_cast<void**>(a0);
    if (!Unk_765670(*self)) {
        return true;
    }
    u32 r0 = Unk_765ae0_call(static_cast<const Unk_765ae0*>(*self), 0);
    if (r0 != Unk_765b70(reinterpret_cast<u64>(*self), 0)) {
        return true;
    }
    u32 r1 = Unk_765ae0_call(static_cast<const Unk_765ae0*>(*self), 1);
    if (r1 != Unk_765b70(reinterpret_cast<u64>(*self), 1)) {
        return true;
    }
    u32 r2 = Unk_765ae0_call(static_cast<const Unk_765ae0*>(*self), 2);
    if (r2 != Unk_765b70(reinterpret_cast<u64>(*self), 2)) {
        return true;
    }
    u32 r3 = Unk_765ae0_call(static_cast<const Unk_765ae0*>(*self), 3);
    if (r3 != Unk_765b70(reinterpret_cast<u64>(*self), 3)) {
        return true;
    }
    return Unk_765a90_call(static_cast<const Unk_765a90*>(*self));
}
