// Scope: common
#include <types.h>
#include <new>
#include "unsorted/Unk_add740_Callable.h"
struct Unk_12b7b50;
struct Unk_12b7b50_arg1;
struct Unk_12b7b60;
struct Unk_12b7b60_arg1;
struct Unk_239a418_Allocator;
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
template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_12b6f60_Locald0_18;
struct Unk_24450e8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
    u8 _68[0x40];
    u64 field_a8;
    u8 _b0[0x80];
    struct {
        u8 field_130[0x20];
    };
    u8 _150[0x160];
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    Unk_12b6f60_Locald0_18* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_24450e8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_2c8, 0x2c8);
struct Unk_12b6f60_Localb0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_12b6f60_Localb0 {
    Unk_24450e8* field_0;
    u8 _8[0x78];
};
PKMN_OFFSET_ASSERT(Unk_12b6f60_Localb0, field_0, 0x0);
struct Unk_12b6f60_Self_4c0_58 {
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
    virtual void vf26(void*);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b6f60_Self_4c0_58, field_48, 0x48);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_12b6f60_Locald0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b6f60_Self_4c0 {
    u64 _0[0xb];
    Unk_12b6f60_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_12b6f60_Self_4c0, field_58, 0x58);
struct Unk_12b6f60_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x4b0];
    Unk_12b6f60_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_12b6f60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b6f60_Self, field_4c0, 0x4c0);
struct Unk_12b6f60_Locald0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b6f60_Locald0_18, field_48, 0x48);
void Unk_12b7b00(void*) __attribute__((visibility("hidden")));
void Unk_12b7b40_update() __attribute__((visibility("hidden")));
void Unk_12b7b50_set(const Unk_12b7b50*, Unk_12b7b50_arg1*) __attribute__((visibility("hidden")));
void Unk_12b7b60_set(const Unk_12b7b60*, Unk_12b7b60_arg1*) __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_242c618 __attribute__((visibility("hidden")));

// 0x71012b6f60
void Unk_12b6f60(void* a0) {
    Unk_12b6f60_Self* self = static_cast<Unk_12b6f60_Self*>(a0);
    Unk_24450e8* r0;
    {
        Unk_239a418_Ref<Unk_12b6f60_Self_4c0_58> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_12b6f60_Self_4c0_58>&>(
                self->field_4c0->field_58));
        r0 = Unk_New().Create<Unk_24450e8>(static_cast<Unk_239a418_Allocator*>(self->field_8));
        if (r0 != nullptr) {
            reinterpret_cast<Unk_12b6f60_Localb0_0_48*>(&r0->field_48)->vf2();
        }
        r0->field_60 = 0xe6febebe9fc65e1e;
        Unk_12b6f60_Localb0 l0;
        {
            l0.field_0 = r0;
            p0.m_ptr->vf26(&l0);
            Unk_Release(l0.field_0);
        }
    }
    Unk_add740_Callable* p1 = reinterpret_cast<Unk_add740_Callable*>(r0->field_130);
    r0->field_a8 = 0x2000000000000;
    Unk_add740_Callable& slot0 = *p1;
    Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
    Unk_add740_Callable l1(self, &Unk_12b7b00, &Unk_12b7b40_update, &Unk_12b7b50_set,
                           &Unk_12b7b60_set);
    slot0.Assign(old0, l1);
    Unk_5cfaf0_Name l2 = (&Unk_242c618)->Unk_5cfad0();
    r0->field_2b0 = l2.field_0;
    r0->field_2b8 = reinterpret_cast<u64>(l2.field_8);
    u64 v0 = l2.field_10;
    Unk_12b6f60_Locald0_18* p2 = static_cast<Unk_12b6f60_Locald0_18*>(l2.field_18);
    r0->field_2c0 = v0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12b6f60_Locald0_18_48*>(&p2->field_48)->vf2();
    }
    Unk_12b6f60_Locald0_18* p3 = r0->field_2c8;
    r0->field_2c8 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12b6f60_Locald0_18_48*>(&p3->field_48)->vf3();
    }
}
