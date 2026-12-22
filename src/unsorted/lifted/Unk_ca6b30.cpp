// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23a8100_Self;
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
struct Unk_ca6b30_Self_58 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ca6b30_Self_58, field_54, 0x54);
struct Unk_23de150 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e4008 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual bool vf49();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23e4008, field_48, 0x48);
struct Unk_ca6b30_Self {
    u64 _0[0xb];
    Unk_ca6b30_Self_58* field_58;
    u8 _60[0x8];
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_ca6b30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ca6b30_Self, field_68, 0x68);
struct Unk_23e4008_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca6b30_Local40;
struct Unk_5cfad0_Literal {
    Unk_ca6b30_Local40 Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_ca6b30_Local40_18;
struct Unk_ca6b30_Local40 {
    u64 _0[0x3];
    Unk_ca6b30_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ca6b30_Local40, field_18, 0x18);
struct Unk_ca6b30_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca6b30_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca6b30_Local40_18, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
bool Unk_ca6d40(void*);
bool Unk_ca7030(void*);
void Unk_ca7130(void*);
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x7100ca6b30
bool Unk_ca6b30(void* a0) {
    Unk_ca6b30_Self* self = static_cast<Unk_ca6b30_Self*>(a0);
    if (!Unk_ca6d40(self)) {
        return false;
    }
    if (!Unk_ca7030(self)) {
        return false;
    }
    Unk_ca6b30_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_ca6b30_Self_58* p1 = self->field_58;
            Unk_23e4008* p2;
            if (p1 != nullptr) {
                Unk_23e4008* r0 = Unk_LockAs<Unk_23e4008>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_23e4008* p3;
            if (p2 == nullptr) {
                p3 = nullptr;
            } else {
                p3 = p2;
            }
            self->field_68 = p3->vf49();
            if (p3 != nullptr) {
                reinterpret_cast<Unk_23e4008_Object_48*>(&p3->field_48)->vf3();
            }
        }
    }
    Unk_ca7130(self);
    Unk_24ba4f0_Data_0* p4 = Unk_24ba4f0;
    Unk_ca6b30_Local40 l1;
    Unk_5cfad0_Literal l0;
    l0.field_0 = 0xf38cafa3a524257f;
    void* p5 = p4->field_108;
    l0.field_8 = "Set_State_Off";
    l0.field_10 = 0xd;
    new (&l1) Unk_ca6b30_Local40((&l0)->Unk_5cfad0());
    Unk_794330(static_cast<Unk_23a8100_Self*>(p5), reinterpret_cast<const void*>(&l1));
    Unk_ca6b30_Local40_18* p6 = l1.field_18;
    if (p6 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_ca6b30_Local40_18_48*>(&p6->field_48)->vf3();
    l1.field_18 = nullptr;
    return true;
}
