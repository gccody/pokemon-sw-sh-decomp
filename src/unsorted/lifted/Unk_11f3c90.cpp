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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
struct Unk_11f3c90_Local58 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_11f3c90_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11f3c90_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11f3c90_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11f3c90_Local58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11f3c90_Local58, field_20, 0x20);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2422940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x38];
    struct {
        u8 field_88[0x28];
    };
};
PKMN_OFFSET_ASSERT(Unk_2422940, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2422940, field_88, 0x88);
struct Unk_2422940_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11f3c90_Self {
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
    virtual void vf29(void*);
    u8 _8[0x598];
    u8 field_5a0[0x18];
    void* field_5b8;
};
PKMN_OFFSET_ASSERT(Unk_11f3c90_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_11f3c90_Self, field_5b8, 0x5b8);
struct Unk_11f3c90_S0 {
    u64 _0[0x11];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_11f3c90_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11f3c90_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11f3c90_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11f3c90_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11f3c90_S0, field_a8, 0xa8);
struct Unk_11f3c90_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11f3c90_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11f3c90_Arg1, field_8, 0x8);
struct Unk_11f3560_Pot;
struct Unk_2422940_State;
void Unk_11f3aa0(Unk_11f3560_Pot*, Unk_2422940_State*);

// 0x71011f3c90
void Unk_11f3c90(void* a0, void* a1) {
    Unk_11f3c90_Self* self = static_cast<Unk_11f3c90_Self*>(a0);
    Unk_11f3c90_Arg1* p1_ = static_cast<Unk_11f3c90_Arg1*>(a1);
    Unk_11f3c90_Local58 l0;
    void* p0;
    void* p1;
    Unk_2422940* r0;
    Unk_2422940* p2;
    u64 v0;
    u64 v1;
    u64 v2;
    u64 v3;
    u64 v4;
    u64 v5;
label0:;
    p0 = self->field_5b8;
    p1 = self->field_5a0;
    if (p0 != nullptr) {
    label1:;
        r0 = Unk_LockAs<Unk_2422940>(p0).Release();
        p2 = r0;
    } else {
    label2:;
        p2 = nullptr;
    }
label3:;
label5:;
    *reinterpret_cast<Unk_Block<0x28>*>(&l0) = *reinterpret_cast<Unk_Block<0x28>*>(p2->field_88);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_2422940_Object_48*>(&p2->field_48)->vf3();
    }
label6:;
    v4 = p1_->field_0;
    v5 = p1_->field_8;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x1e) =
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0xe);
    l0.field_10 = v4;
    l0.field_18 = v5;
    Unk_11f3aa0(reinterpret_cast<Unk_11f3560_Pot*>(p1), reinterpret_cast<Unk_2422940_State*>(&l0));
    self->vf29(p1_);
}
