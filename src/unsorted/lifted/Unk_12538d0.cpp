// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1253b10_Manager;
struct Unk_239a418_Allocator;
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
struct Unk_12538d0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_12538d0_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12538d0_Self_88, field_54, 0x54);
struct Unk_12538d0_Arg1_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12538d0_Local40 {
    Unk_12538d0_Local40() {}
    Unk_12538d0_Local40(const Unk_12538d0_Local40&);
    Unk_12538d0_Self_88* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12538d0_Local40, field_0, 0x0);
struct Unk_12538d0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12538d0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_12538d0_Self_88* field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_12538d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12538d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12538d0_Self, field_90, 0x90);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_2427078 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x6b8];
    u64 field_708;
};
PKMN_OFFSET_ASSERT(Unk_2427078, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2427078, field_708, 0x708);
struct Unk_2427078_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba560_Data_0 {
    u64 _0[0x4d];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_12538d0_Arg1_60;
struct Unk_12538d0_Arg1 {
    u64 _0[0xc];
    Unk_12538d0_Arg1_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12538d0_Arg1, field_60, 0x60);
struct Unk_12538d0_Arg1_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12538d0_Arg1_60, field_48, 0x48);
Unk_12538d0_Local40 Unk_1253b10(Unk_1253b10_Manager*,
                                Unk_239a418_Allocator*,
                                Unk_239a418_Allocator*&);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x71012538d0
bool Unk_12538d0(void* a0, void* a1) {
    Unk_12538d0_Self* self = static_cast<Unk_12538d0_Self*>(a0);
    Unk_12538d0_Arg1* p1_ = static_cast<Unk_12538d0_Arg1*>(a1);
    u32 v0 = self->field_68;
    if (v0 == 0) {
        void* p0 = Unk_24ba560->field_268;
        void* l0;
        l0 = p0;
        Unk_12538d0_Arg1_60* p1 = p1_->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_12538d0_Arg1_60_48*>(&p1->field_48)->vf2();
        }
        Unk_12538d0_Local40 l1 = Unk_1253b10(reinterpret_cast<Unk_1253b10_Manager*>(p1),
                                             static_cast<Unk_239a418_Allocator*>(p0),
                                             *reinterpret_cast<Unk_239a418_Allocator**>(&l0));
        Unk_12538d0_Self_88* p2 = self->field_88;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_12538d0_Self_88_48*>(&p2->field_48)->vf3();
            self->field_88 = nullptr;
        }
        Unk_12538d0_Self_88* p3 = l1.field_0;
        l1.field_0 = nullptr;
        self->field_88 = p3;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_12538d0_Arg1_60_48*>(&p1->field_48)->vf3();
        }
        Unk_12538d0_Self_88* p4 = self->field_88;
        Unk_2427078* p5;
        if (p4 != nullptr) {
            Unk_2427078* r0 = Unk_LockAs<Unk_2427078>(p4).Release();
            p5 = r0;
        } else {
            p5 = nullptr;
        }
        Unk_2427078_Object_48* p6 = reinterpret_cast<Unk_2427078_Object_48*>(&p5->field_48);
        p5->field_708 = self->field_90;
        if (p5 != nullptr) {
            p6->vf3();
        }
        self->field_68 = 1;
        return false;
    }
    if (v0 != 1) {
        return false;
    }
    Unk_12538d0_Self_88* p7 = self->field_88;
    if (p7 != nullptr) {
        if (__atomic_load_n(&p7->field_54, __ATOMIC_ACQUIRE) != 0) {
            return false;
        }
    }
    return true;
}
