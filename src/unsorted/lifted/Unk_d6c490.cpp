// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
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
struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_239a418_StepRefs {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
    u8 _8[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
inline Unk_239a418_StepRefs* Unk_StepOf(void* step) {
    return static_cast<Unk_239a418_StepRefs*>(step);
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
struct Unk_8e1ef0_Manager;
struct Unk_23f4e40;
struct Unk_c38350_Pair {
    Unk_c38350_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c38350_Pair(const Unk_c38350_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
void Unk_c38350(Unk_8e1ef0_Manager* self, Unk_c38350_Pair pair);
void Unk_e9db40(Unk_8e1ef0_Manager* self, Unk_239a418_Ref<Unk_23f4e40> step);
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0_Add(Unk_8e1ef0_Manager* self,
                                                          Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_c38350_Pair pair(Unk_StepOf(step.m_ptr)->field_70, Unk_StepOf(step.m_ptr)->field_78);
    Unk_c38350(self, pair);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->m_handle);
    Unk_e9db40(self, static_cast<Unk_239a418_Ref<Unk_23f4e40>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23ed1d0;
struct Unk_24ba560_Data_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_d6cd50_Self {
    u64 _0[0xd];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_d6cd50_Self, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4e40 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23ed440_Object_90;
struct Unk_23ed440 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x38];
    u32 field_88;
    u8 _8c[0x4];
    Unk_23ed440_Object_90* field_90;
    bool field_98;
};
PKMN_OFFSET_ASSERT(Unk_23ed440, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23ed440, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ed440, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ed440, field_98, 0x98);
struct Unk_23ed440_Object_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23ed440_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_23ed440_Object_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23ed440_Object_90, field_48, 0x48);
extern Unk_24ba560_Data_0* Unk_24ba560;
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);
void Unk_1423540(void*, u64, u32);
Unk_239a418_Ref<void> Unk_d7edd0(u32, bool, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d6c490
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d6c490(void* a0, void* a1, void* a2) {
    Unk_23ed1d0* r0 =
        Unk_New().Create<Unk_23ed1d0, const Unk_239a418_Ref<Unk_239a418>&, const u64&>(
            static_cast<Unk_239a418_Allocator*>(Unk_24ba560->field_68),
            *static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1), *static_cast<u64*>(a2));
    return Unk_8e1ef0_Add(static_cast<Unk_8e1ef0_Manager*>(a0),
                          Unk_239a418_Ref<Unk_23f4e40>(reinterpret_cast<Unk_23f4e40*>(r0)));
}

// 0x7100d6cd50
bool Unk_d6cd50(void* a0, u64 a1) {
    Unk_d6cd50_Self* self = static_cast<Unk_d6cd50_Self*>(a0);
    u32 v0 = self->field_68;
    switch (v0) {
        case 0: {
            Unk_24ba5a8_Data_0_68* p0 = Unk_24ba5a8->field_68;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf2();
            }
            {
                Unk_239a418_Ref<Unk_239a418_Handle> l0 =
                    Unk_8e1ef0<Unk_23ed440>(reinterpret_cast<Unk_8e1ef0_Manager*>(p0));
                Unk_239a418_Handle* p1 = l0.m_ptr;
                Unk_23ed440* p2;
                if (p1 != nullptr) {
                    Unk_23ed440* r0 = Unk_LockAs<Unk_23ed440>(p1).Release();
                    p2 = r0;
                } else {
                    p2 = nullptr;
                }
                Unk_23ed440* p3;
                if (p2 == nullptr) {
                    p3 = nullptr;
                } else {
                    p3 = p2;
                }
                Unk_23ed440_Object_90* p4 = p3->field_90;
                p3->field_88 = 2;
                p3->field_90 = nullptr;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_23ed440_Object_90_48*>(&p4->field_48)->vf3();
                }
                p3->field_98 = false;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_23ed440_Object_48*>(&p3->field_48)->vf3();
                }
                ++self->field_68;
            }
            if (p0 == nullptr) {
                break;
            }
            reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf3();
            break;
        }
        case 1:
            Unk_1423540(reinterpret_cast<void*>(a1), Unk_24ba560->field_48, 1);
            ++self->field_68;
            break;
        case 2:
            Unk_d7edd0(2, false, false);
            ++self->field_68;
            break;
        case 3:
            return true;
    }
    return false;
}
