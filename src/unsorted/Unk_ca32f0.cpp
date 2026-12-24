// Scope: common
#include <types.h>
struct Unk_239a418;
struct Unk_59a520;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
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
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_ca32f0_Self_70;
struct Unk_23e0b50 {
    void vf12();
    u8 _0[0x69];
    u8 field_69;
    u8 _6a[0x6];
    Unk_ca32f0_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_23e0b50, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_23e0b50, field_70, 0x70);
struct Unk_ca32f0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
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
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(const Unk_5cfaf0_Name&, u32);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
};
struct Unk_ca32f0_Local38__0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ca32f0_Local38__0, field_54, 0x54);
struct Unk_ca32f0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca32f0_S3 {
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
struct Unk_ca32f0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca32f0_S0, field_48, 0x48);
struct Unk_ca32f0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca32f0_S2, field_48, 0x48);
bool Unk_d24480(void*);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
Unk_239a418_Ref<Unk_ca32f0_Local38__0> Unk_b33a30(const Unk_b33500_Self*,
                                                  Unk_239a418_Ref<Unk_239a418>);
Unk_239a418_Type* Unk_b4a5e0();
void Unk_59a540(void*);
void Unk_59a520_set(Unk_59a520*, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100ca32f0
void Unk_ca32f0(void* a0) {
    static_cast<Unk_23e0b50*>(a0)->Unk_23e0b50::vf12();
    if (Unk_d24480(Unk_Temporary(
            Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_23e0b50*>(a0)->field_70->vf2())))) {
        static_cast<Unk_23e0b50*>(a0)->field_70->vf53(Unk_5cfaf0_Name("turn"), 0);
        static_cast<Unk_23e0b50*>(a0)->field_70->vf57();
        Unk_239a418_Ref<void> l0 =
            Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
        Unk_239a418_Ref<Unk_ca32f0_Local38__0> l1 = Unk_b33a30(
            static_cast<const Unk_b33500_Self*>(l0.m_ptr),
            Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_23e0b50*>(a0)->field_70->vf2()));
        Unk_ca32f0_Local38__0* p0 = l1.m_ptr;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_ca32f0_Local38__0* p1 = l1.m_ptr;
                Unk_ca32f0_S0* p3;
                if (p1 != nullptr) {
                    Unk_ca32f0_S0* p2 = Unk_LockWith<Unk_ca32f0_S0, Unk_b4a5e0>(p1);
                    p3 = p2;
                } else {
                    p3 = nullptr;
                }
                Unk_59a540(p3);
                Unk_ca32f0_S1* p4 = reinterpret_cast<Unk_ca32f0_S1*>(&p3->field_48);
                if (p3 != nullptr) {
                    p4->vf3();
                }
            }
        }
    }
    Unk_239a418_Ref<void> l2 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    {
        Unk_239a418_Ref<Unk_ca32f0_Local38__0> l3 = Unk_b33a30(
            static_cast<const Unk_b33500_Self*>(l2.m_ptr),
            Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_23e0b50*>(a0)->field_70->vf2()));
        Unk_ca32f0_Local38__0* p5 = l3.m_ptr;
        if (p5 != nullptr) {
            if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_ca32f0_Local38__0* p6 = l3.m_ptr;
                Unk_ca32f0_S2* p8;
                if (p6 != nullptr) {
                    Unk_ca32f0_S2* p7 = Unk_LockWith<Unk_ca32f0_S2, Unk_b4a5e0>(p6);
                    p8 = p7;
                } else {
                    p8 = nullptr;
                }
                Unk_59a520_set(reinterpret_cast<Unk_59a520*>(p8), true);
                Unk_ca32f0_S3* p9 = reinterpret_cast<Unk_ca32f0_S3*>(&p8->field_48);
                if (p8 != nullptr) {
                    p9->vf3();
                }
            }
        }
        static_cast<Unk_23e0b50*>(a0)->field_69 = 1;
    }
}
