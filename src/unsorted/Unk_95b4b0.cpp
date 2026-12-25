// Scope: common
#include <types.h>
struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_95b4b0_Self_1e18;
struct Unk_95b4b0_Self {
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x3a4];
    void* field_448;
    u8 _450[0x270];
    bool field_6c0;
    u8 _6c1[0x1038];
    bool field_16f9;
    u8 _16fa[0x1fa];
    u32 field_18f4;
    u8 _18f8[0x520];
    Unk_95b4b0_Self_1e18* field_1e18;
    u8 _1e20[0x1d0];
    u64 field_1ff0;
    u64 field_1ff8;
    u64 field_2000;
    u64 field_2008;
    u64 field_2010;
    u64 field_2018;
    u32 field_2020;
};
PKMN_OFFSET_ASSERT(Unk_95b4b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_95b4b0_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_95b4b0_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_95b4b0_Self, field_16f9, 0x16f9);
PKMN_OFFSET_ASSERT(Unk_95b4b0_Self, field_18f4, 0x18f4);
PKMN_OFFSET_ASSERT(Unk_95b4b0_Self, field_1e18, 0x1e18);
PKMN_OFFSET_ASSERT(Unk_95b4b0_Self, field_1ff0, 0x1ff0);
PKMN_OFFSET_ASSERT(Unk_95b4b0_Self, field_1ff8, 0x1ff8);
PKMN_OFFSET_ASSERT(Unk_95b4b0_Self, field_2000, 0x2000);
PKMN_OFFSET_ASSERT(Unk_95b4b0_Self, field_2008, 0x2008);
PKMN_OFFSET_ASSERT(Unk_95b4b0_Self, field_2010, 0x2010);
PKMN_OFFSET_ASSERT(Unk_95b4b0_Self, field_2018, 0x2018);
PKMN_OFFSET_ASSERT(Unk_95b4b0_Self, field_2020, 0x2020);
struct Unk_607550_Result_78;
struct Unk_239ee90 {
    u64 _0[0xf];
    Unk_607550_Result_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_239ee90, field_78, 0x78);
struct Unk_95b4b0_Self_1e18_3e8;
struct Unk_95b4b0_Self_1e18 {
    u64 _0[0x7d];
    Unk_95b4b0_Self_1e18_3e8* field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_95b4b0_Self_1e18, field_3e8, 0x3e8);
struct Unk_607550_Result_78 {
    u64 _0[0x54];
    u64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u32 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_607550_Result_78, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_607550_Result_78, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_607550_Result_78, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_607550_Result_78, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_607550_Result_78, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_607550_Result_78, field_2d0, 0x2d0);
struct Unk_95b4b0_Self_1e18_3e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_95b4b0_Self_1e18_3e8, field_48, 0x48);
struct Unk_95b4b0_S0 {
    u64 _0[0x1];
};
void Unk_c5ac60(void*, u32, u32);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

// 0x710095b4b0
void Unk_95b4b0(void* a0, bool a1) {
    Unk_95b4b0_Self* self = static_cast<Unk_95b4b0_Self*>(a0);
    self->field_a0 = 3;
    self->field_16f9 = a1;
    Unk_c5ac60(Unk_239a418_Ref<Unk_95b4b0_Self_1e18_3e8>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_95b4b0_Self_1e18_3e8>&>(
                       self->field_1e18->field_3e8))
                   .m_ptr,
               0, 0);
    Unk_c5ac60(Unk_239a418_Ref<Unk_95b4b0_Self_1e18_3e8>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_95b4b0_Self_1e18_3e8>&>(
                       self->field_1e18->field_3e8))
                   .m_ptr,
               1, 0);
    Unk_c5ac60(Unk_239a418_Ref<Unk_95b4b0_Self_1e18_3e8>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_95b4b0_Self_1e18_3e8>&>(
                       self->field_1e18->field_3e8))
                   .m_ptr,
               2, 0);
    void* p3 = self->field_448;
    self->field_6c0 = false;
    if (p3 != nullptr) {
        Unk_95b4b0_S0 l0;
        Unk_239ee90* r0 = Unk_59bee0<Unk_239ee90>(
            static_cast<Unk_27771c8*>(p3), *reinterpret_cast<Unk_59bee0_Tag<Unk_239ee90>*>(&l0));
        if (r0 != nullptr) {
            Unk_607550_Result_78* p4 = r0->field_78;
            if (p4 != nullptr) {
                self->field_1ff8 = p4->field_2a8;
                u32 v0 = p4->field_2d0;
                u64 v1 = p4->field_2b8;
                u64 v2 = p4->field_2c8;
                self->field_2018 = v2;
                self->field_2008 = v1;
                u64 v3 = p4->field_2a0;
                u64 v4 = p4->field_2b0;
                self->field_2000 = v4;
                self->field_1ff0 = v3;
                u64 v5 = p4->field_2c0;
                self->field_2020 = v0;
                self->field_2010 = v5;
            }
        }
    }
    self->field_18f4 = 0;
}
