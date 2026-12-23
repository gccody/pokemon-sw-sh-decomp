// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_b4c060;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_c339e0_Self_f0;
struct Unk_c339e0_Self_f8;
struct Unk_c339e0_Self {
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
    virtual void vf41(u32, bool);
    u8 _8[0xe8];
    Unk_c339e0_Self_f0* field_f0;
    Unk_c339e0_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_c339e0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_c339e0_Self, field_f8, 0xf8);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_c339e0_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_c339e0_Self_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_c36240_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_c36240_Self_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_c36240_Self {
    u64 _0[0x1e];
    Unk_c36240_Self_f0* field_f0;
    Unk_c36240_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_c36240_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_c36240_Self, field_f8, 0xf8);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
void Unk_b97e40(void*, void*, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
bool Unk_b98550(void*, void*);

// 0x7100c339e0
void Unk_c339e0(void* a0, u32 a1, bool a2) {
    Unk_c339e0_Self* self = static_cast<Unk_c339e0_Self*>(a0);
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    if (!(a1 > 1)) {
        Unk_b97e40(Unk_ByValue(Unk_239a418_Ref<void>(l0.m_ptr)),
                   Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(self->field_f0->vf2())), a2);
        self->vf41(1, a2);
    }
    if ((a1 | 2) == 2) {
        Unk_b97e40(Unk_ByValue(Unk_239a418_Ref<void>(l0.m_ptr)),
                   Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(self->field_f8->vf2())), a2);
        self->vf41(2, a2);
    }
}

// 0x7100c36240
bool Unk_c36240(void* a0, u32 a1) {
    Unk_c36240_Self* self = static_cast<Unk_c36240_Self*>(a0);
    bool v1;
    {
        Unk_239a418_Ref<void> l0 =
            Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
        bool v0;
        if (a1 <= 1) {
            v0 = Unk_b98550(Unk_ByValue(Unk_239a418_Ref<void>(l0.m_ptr)),
                            Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(self->field_f0->vf2())));
        } else {
            v0 = true;
        }
        if ((a1 | 2) == 2) {
            v1 = (v0 & Unk_b98550(
                           Unk_ByValue(Unk_239a418_Ref<void>(l0.m_ptr)),
                           Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(self->field_f8->vf2())))) != 0;
        } else {
            v1 = v0;
        }
    }
    return v1;
}
