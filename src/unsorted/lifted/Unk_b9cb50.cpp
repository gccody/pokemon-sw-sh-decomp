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
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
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
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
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
struct Unk_b9cb50_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9cb50_Arg1_48 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b9cb50_Arg1_48, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b9cb50_Arg1_48, field_54, 0x54);
struct Unk_b9cb50_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9cb50_Arg1_40;
struct Unk_b9cb50_Arg1 {
    u64 _0[0x8];
    Unk_b9cb50_Arg1_40* field_40;
    Unk_b9cb50_Arg1_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9cb50_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b9cb50_Arg1, field_48, 0x48);
struct Unk_b9cb50_Arg1_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9cb50_Arg3 {
    u64 _0[0x9];
    Unk_b9cb50_Arg1_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9cb50_Arg3, field_48, 0x48);
struct Unk_b9cb50_Self {
    u64 _0[0xe];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_b9cb50_Self, field_70, 0x70);
struct Unk_b9cb50_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9cb50_S0, field_48, 0x48);
struct Unk_b9cb50_S2 {
    u64 _0[0x9];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9cb50_S2, field_48, 0x48);
struct Unk_b9cb50_Arg1_40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9cb50_Arg1_40, field_48, 0x48);
bool Unk_b94160(void*);
struct Unk_23d08c0;
class Unk_239a418_Handle;
bool Unk_b659b0(Unk_23d08c0* self, Unk_239a418_Ref<Unk_239a418_Handle> handle);

// 0x7100b9cb50
void Unk_b9cb50(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_b9cb50_Self* self = static_cast<Unk_b9cb50_Self*>(a0);
    Unk_b9cb50_Arg1* p1_ = static_cast<Unk_b9cb50_Arg1*>(a1);
    bool* p2_ = static_cast<bool*>(a2);
    Unk_b9cb50_Arg3* p3_ = static_cast<Unk_b9cb50_Arg3*>(a3);
    bool* p4_ = static_cast<bool*>(a4);
    Unk_b9cb50_Arg1_40** p5_ = static_cast<Unk_b9cb50_Arg1_40**>(a5);
    Unk_b9cb50_Arg1_48** p6_ = static_cast<Unk_b9cb50_Arg1_48**>(a6);
    void* p0 = self->field_70;
    Unk_b9cb50_S0* p2;
    if (p0 != nullptr) {
        Unk_b9cb50_S0* p1 = Unk_LockIf<Unk_b9cb50_S0, Unk_b94160>(p0);
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    bool r0 = Unk_b659b0(
        reinterpret_cast<Unk_23d08c0*>(reinterpret_cast<u64>(p2)),
        Unk_239a418_Ref<Unk_239a418_Handle>(reinterpret_cast<Unk_239a418_Handle*>(*p5_)));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b9cb50_S1*>(&p2->field_48)->vf3();
    }
    Unk_b9cb50_Arg1_48* p3 = *p6_;
    u32 v0;
    if (p3 != nullptr) {
        if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p4 = self->field_70;
            Unk_b9cb50_S2* p6;
            if (p4 != nullptr) {
                Unk_b9cb50_S2* p5 = Unk_LockIf<Unk_b9cb50_S2, Unk_b94160>(p4);
                p6 = p5;
            } else {
                p6 = nullptr;
            }
            bool r1 = Unk_b659b0(
                reinterpret_cast<Unk_23d08c0*>(reinterpret_cast<u64>(p6)),
                Unk_239a418_Ref<Unk_239a418_Handle>(reinterpret_cast<Unk_239a418_Handle*>(*p6_)));
            Unk_b9cb50_Arg1_48* p7 = *p6_;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_b9cb50_S3*>(&p6->field_48)->vf3();
                v0 = r1;
            } else {
                v0 = r1;
            }
        } else {
            v0 = true;
        }
    } else {
        v0 = true;
    }
    if (*p2_) {
        bool v1;
        if (r0) {
            v1 = false;
        } else {
            Unk_Share(p1_->field_40, *p5_);
            v1 = true;
        }
        u32 v2 = *p4_;
        if (!v0 && !v2) {
            Unk_Share(p1_->field_48, *p6_);
        } else {
            if (!v1) {
                *p2_ = false;
            }
        }
    }
    if (!*p4_) {
        return;
    }
    if (v0) {
        *p4_ = false;
        return;
    }
    Unk_b9cb50_Arg1_48* p12 = *p6_;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_b9cb50_Arg1_48_48*>(&p12->field_48)->vf2();
    }
    Unk_b9cb50_Arg1_48* p13 = Unk_Get(p3_->field_48);
    p3_->field_48 = p12;
    if (p13 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b9cb50_Arg1_48_48*>(&p13->field_48)->vf3();
}
