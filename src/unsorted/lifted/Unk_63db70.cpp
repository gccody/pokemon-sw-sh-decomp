// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_5e5840_Key;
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
struct Unk_2774000;
inline Unk_239a418_Count* Unk_CountOf(Unk_2774000* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(reinterpret_cast<u8*>(ptr) + 0x0);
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
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_239e4b0;
struct Unk_63db70_Self_b8;
struct Unk_63db70_Self_d0;
struct Unk_63db70_Self_d8;
struct Unk_63db70_Self_170;
struct Unk_239bb58 {
    ~Unk_239bb58();
    u64 _0[0x16];
    Unk_239e4b0* field_b0;
    Unk_63db70_Self_b8* field_b8;
    u64 field_c0;
    u64 field_c8;
    Unk_63db70_Self_d0* field_d0;
    Unk_63db70_Self_d8* field_d8;
    u8 field_e0[0x10];
    u8 field_f0[0x8];
    u64 field_f8;
    u8 _100[0x10];
    u8 field_110[0x60];
    Unk_63db70_Self_170* field_170;
};
PKMN_OFFSET_ASSERT(Unk_239bb58, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_170, 0x170);
struct Unk_2774000 {
    Unk_2774000() {}
    Unk_2774000(const Unk_2774000&);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_63db70_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63db70_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63db70_Self_d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239e4b0 {
    ~Unk_239e4b0();
};
struct Unk_63db70_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_63db70_Self_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63db70_Self_170, field_48, 0x48);
struct Unk_63db70_Self_d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63db70_Self_d8, field_48, 0x48);
struct Unk_63db70_Self_d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63db70_Self_d0, field_48, 0x48);
struct Unk_239e3c0_0 {
    virtual ~Unk_239e3c0_0();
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
    u8 _8[0x40];
};
struct Unk_239e3c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239e3c0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239e3c0 : Unk_239e3c0_0, Unk_239e3c0_48, Unk_239e3c0_50 {
    ~Unk_239e3c0();
    Unk_239e3c0() {}
};
struct Unk_239a820 {
    virtual void vf0();
    virtual void vf1();
    Unk_239a820() {}
};
struct Unk_239e4d0_0 {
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
    u8 _8[0x40];
};
struct Unk_239e4d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239e4d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239e4d0 : Unk_239e4d0_0, Unk_239e4d0_48, Unk_239e4d0_50 {
    void vf0();
    Unk_239e4d0() {}
};
struct Unk_239a360 {
    Unk_239a360(const Unk_5e5840_Key&, Unk_239a418_Allocator*);
    u64 _0[0x32];
    u8 field_190[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
struct Unk_239ec78_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_239ec78_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239ec78_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239ec78 : Unk_239ec78_0, Unk_239ec78_48, Unk_239ec78_50 {
    void vf0();
    Unk_239ec78() {}
};
struct Unk_239f148_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_239f148_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239f148_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239f148 : Unk_239f148_0, Unk_239f148_48, Unk_239f148_50 {
    void vf0();
    Unk_239f148() {}
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x710063db70
void Unk_63db70(void* a0) {
    new (a0) Unk_239e3c0;
    new (static_cast<u8*>(a0) + 0xe0) Unk_239a820;
    void* p0 = static_cast<Unk_239bb58*>(a0)->field_e0;
    Unk_63db70_Self_170* p1 = static_cast<Unk_239bb58*>(a0)->field_170;
    if (p1 != nullptr) {
        {
            Unk_239a418_Ref<Unk_2774000> l0 =
                Unk_Lock<Unk_2774000>(reinterpret_cast<Unk_239a418_Handle*>(p1));
            Unk_2774000* p2 = l0.m_ptr;
            if (p2 != nullptr) {
                p2->vf7(p0);
            }
            Unk_63db70_Self_170* p3 = static_cast<Unk_239bb58*>(a0)->field_170;
            static_cast<Unk_239bb58*>(a0)->field_170 = nullptr;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_63db70_Self_170_48*>(&p3->field_48)->vf3();
            }
        }
        Unk_63db70_Self_170* p4 = static_cast<Unk_239bb58*>(a0)->field_170;
        if (p4 == nullptr) {
            reinterpret_cast<Unk_Callable*>(static_cast<Unk_239bb58*>(a0)->field_f0)
                ->~Unk_Callable();
            Unk_63db70_Self_d8* p6 = static_cast<Unk_239bb58*>(a0)->field_d8;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_63db70_Self_d8_48*>(&p6->field_48)->vf3();
                static_cast<Unk_239bb58*>(a0)->field_d8 = nullptr;
            }
            Unk_63db70_Self_d0* p7 = static_cast<Unk_239bb58*>(a0)->field_d0;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_63db70_Self_d0_48*>(&p7->field_48)->vf3();
                static_cast<Unk_239bb58*>(a0)->field_d0 = nullptr;
            }
            new (a0) Unk_239e4d0;
            Unk_239e4b0* p8 = static_cast<Unk_239bb58*>(a0)->field_b0;
            static_cast<Unk_239bb58*>(a0)->field_b0 = nullptr;
            if (p8 != nullptr) {
                p8->~Unk_239e4b0();
                static_cast<Unk_239bb58*>(a0)->field_b8->vf3(
                    p8, static_cast<Unk_239bb58*>(a0)->field_c0,
                    static_cast<Unk_239bb58*>(a0)->field_c8);
            }
            static_cast<Unk_239bb58*>(a0)->~Unk_239bb58();
            return;
        }
        reinterpret_cast<Unk_63db70_Self_170_48*>(&p4->field_48)->vf3();
    }
    static_cast<Unk_239bb58*>(a0)->field_170 = nullptr;
    reinterpret_cast<Unk_Callable*>(static_cast<Unk_239bb58*>(a0)->field_f0)->~Unk_Callable();
    Unk_63db70_Self_d8* p10 = static_cast<Unk_239bb58*>(a0)->field_d8;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_63db70_Self_d8_48*>(&p10->field_48)->vf3();
        static_cast<Unk_239bb58*>(a0)->field_d8 = nullptr;
    }
    Unk_63db70_Self_d0* p11 = static_cast<Unk_239bb58*>(a0)->field_d0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_63db70_Self_d0_48*>(&p11->field_48)->vf3();
        static_cast<Unk_239bb58*>(a0)->field_d0 = nullptr;
    }
    new (a0) Unk_239e4d0;
    Unk_239e4b0* p12 = static_cast<Unk_239bb58*>(a0)->field_b0;
    static_cast<Unk_239bb58*>(a0)->field_b0 = nullptr;
    if (p12 != nullptr) {
        p12->~Unk_239e4b0();
        static_cast<Unk_239bb58*>(a0)->field_b8->vf3(p12, static_cast<Unk_239bb58*>(a0)->field_c0,
                                                     static_cast<Unk_239bb58*>(a0)->field_c8);
    }
    static_cast<Unk_239bb58*>(a0)->~Unk_239bb58();
}

// 0x710064cae0
void Unk_64cae0(void* a0, u64 a1, u64 a2) {
    new (a0) Unk_239a360(*reinterpret_cast<Unk_5e5840_Key*>(a1),
                         reinterpret_cast<Unk_239a418_Allocator*>(a2));
    memset(static_cast<Unk_239a360*>(a0)->field_190, 0, 0x20);
    new (a0) Unk_239ec78;
}

// 0x71006517e0
void Unk_6517e0(void* a0, u64 a1, u64 a2) {
    new (a0) Unk_239a360(*reinterpret_cast<Unk_5e5840_Key*>(a1),
                         reinterpret_cast<Unk_239a418_Allocator*>(a2));
    memset(static_cast<Unk_239a360*>(a0)->field_190, 0, 0x20);
    new (a0) Unk_239f148;
}
