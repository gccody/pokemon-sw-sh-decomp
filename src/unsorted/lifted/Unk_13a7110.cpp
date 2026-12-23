// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_136b580;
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
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    Unk_23f4e40();
    u8 _58[0x30];
};
struct Unk_13a7110_Self_1b0;
struct Unk_2433fe8 : Unk_23f4e40 {
    ~Unk_2433fe8();
    Unk_2433fe8(u64, void*, u64);
    u64 field_88;
    u64 field_90;
    u8 _98[0x10];
    u64 field_a8;
    u8 field_b0[0x80];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u8 _150[0x60];
    Unk_13a7110_Self_1b0* field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u32 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_1d0, 0x1d0);
struct Unk_13a7110_Local38 {
    Unk_13a7110_Local38() {}
    Unk_13a7110_Local38(const Unk_13a7110_Local38&);
    Unk_13a7110_Self_1b0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13a7110_Local38, field_0, 0x0);
struct Unk_13a7110_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a7110_Local38_ {
    Unk_13a7110_Local38_() {}
    Unk_13a7110_Local38_(const Unk_13a7110_Local38_&);
    Unk_13a7110_Self_1b0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13a7110_Local38_, field_0, 0x0);
struct Unk_13a7110_Self_1b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13a7110_Self_1b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13a7110_Self_1b0, field_60, 0x60);
struct Unk_13a7110_Arg2_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13a7110_Arg2_0, field_60, 0x60);
struct Unk_24340b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24340b8() {}
};
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
Unk_13a7110_Local38 Unk_12f4880(void*, void*);
Unk_13a7110_Local38_ Unk_13a7240(void*, void*);
extern u64 Unk_236d888;
u8 Unk_136b580_getField105(const Unk_136b580*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013a7110
Unk_2433fe8::Unk_2433fe8(u64 a0, void* a1, u64 a2) : Unk_23f4e40() {
    Unk_13a7110_Arg2_0** p2_ = static_cast<Unk_13a7110_Arg2_0**>(a1);
    field_90 = 0;
    field_140 = 0;
    field_88 = a0;
    field_148 = 0;
    field_138 = 0;
    memset(field_b0, 0, 0x20);
    new (reinterpret_cast<u8*>(this) + 0xa0) Unk_24340b8;
    field_130 = 0;
    field_a8 = 0;
    field_1d0 = 0xc;
    field_1b0 = nullptr;
    field_1b8 = 0;
    field_1c0 = a2;
    field_1c8 = 0;
    Unk_13a7110_Arg2_0* p0 = *p2_;
    Unk_13a7110_Self_1b0* p2;
    {
        Unk_13a7110_Local38 l0 = Unk_12f4880(
            const_cast<char*>("bin/script/cut_scene/"),
            Unk_Temporary(static_cast<u64>(
                *(p0 == nullptr ? &Unk_236d888 : reinterpret_cast<u64*>(p0->field_60)))));
        Unk_13a7110_Self_1b0* p1 = field_1b0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_13a7110_Self_1b0_48*>(&p1->field_48)->vf3();
            field_1b0 = nullptr;
        }
        p2 = l0.field_0;
    }
    field_1b0 = p2;
    Unk_13a7110_Local38_ l1 =
        Unk_13a7240(Unk_Temporary(static_cast<u64>(
                        *(p2 == nullptr ? &Unk_236d888 : reinterpret_cast<u64*>(p2->field_60)))),
                    const_cast<char*>(".gfbtml"));
    Unk_13a7110_Self_1b0* p3 = field_1b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13a7110_Self_1b0_48*>(&p3->field_48)->vf3();
        field_1b0 = nullptr;
    }
    field_1b0 = l1.field_0;
}

// 0x71013ad100
u64 Unk_13ad100() {
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8> p0(Unk_24ba4e0->field_1e8);
    u32 r0 = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(p0.m_ptr));
    if (p0.m_ptr != nullptr) {
        return static_cast<u8>(static_cast<u64>(r0));
    }
    return static_cast<u8>(static_cast<u64>(r0));
}
