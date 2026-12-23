// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_b33500_Self;
struct Unk_b4c060;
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
struct Unk_d82ad0_Self_70;
struct Unk_d82ad0_Self_a0;
struct Unk_d82ad0_Self {
    u64 _0[0xe];
    Unk_d82ad0_Self_70* field_70;
    u8 _78[0x28];
    Unk_d82ad0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_d82ad0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d82ad0_Self, field_a0, 0xa0);
struct Unk_d82ad0_Self_a0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d82ad0_Self_a0, field_54, 0x54);
struct Unk_d82ad0_Self_70_2b8_80 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d82ad0_Self_70_2b8_80, field_54, 0x54);
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399268, field_60, 0x60);
struct Unk_2399268_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_d82ad0_Self_70_2b8;
struct Unk_d82ad0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x2b0];
    Unk_d82ad0_Self_70_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_d82ad0_Self_70, field_2b8, 0x2b8);
struct Unk_d82ad0_Self_70_2b8 {
    u64 _0[0x10];
    Unk_d82ad0_Self_70_2b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d82ad0_Self_70_2b8, field_80, 0x80);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
Unk_239a418_Ref<Unk_d82ad0_Self_a0> Unk_b33a30(const Unk_b33500_Self*,
                                               Unk_239a418_Ref<Unk_239a418>);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d82ad0
bool Unk_d82ad0(void* a0) {
    Unk_d82ad0_Self* self = static_cast<Unk_d82ad0_Self*>(a0);
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    Unk_d82ad0_Self_70* p1 = self->field_70;
    bool v0;
    {
        Unk_239a418_Ref<void> l0 = Unk_b4c060_call(static_cast<const Unk_b4c060*>(p0->field_78));
        Unk_Assign(self->field_a0, Unk_b33a30(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                                              Unk_239a418_Ref<Unk_239a418>(self->field_70->vf2())));
        Unk_d82ad0_Self_a0* p2 = self->field_a0;
        if (p2 != nullptr) {
            if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_d82ad0_Self_70_2b8* p3 = p1->field_2b8;
                if (p3 != nullptr) {
                    Unk_d82ad0_Self_70_2b8_80* p4 = p3->field_80;
                    if (p4 != nullptr) {
                        if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                            Unk_d82ad0_Self_70_2b8_80* p5 = p3->field_80;
                            Unk_2399268* p6;
                            if (p5 != nullptr) {
                                Unk_2399268* r0 = Unk_LockAs<Unk_2399268>(p5).Release();
                                p6 = r0;
                            } else {
                                p6 = nullptr;
                            }
                            if (p6 == nullptr) {
                                static_cast<Unk_2399268*>(nullptr)->field_60 = false;
                                v0 = true;
                            } else {
                                Unk_2399268_Object_48* p7 =
                                    reinterpret_cast<Unk_2399268_Object_48*>(&p6->field_48);
                                p6->field_60 = false;
                                p7->vf3();
                                v0 = true;
                            }
                        } else {
                            v0 = true;
                        }
                    } else {
                        v0 = true;
                    }
                } else {
                    v0 = true;
                }
            } else {
                v0 = false;
            }
        } else {
            v0 = false;
        }
    }
    return v0;
}
