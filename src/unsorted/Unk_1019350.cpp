// Scope: common
#include <types.h>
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
struct Unk_1019350_Self {
    u8 _0[0xd];
    u8 field_d;
    u8 _e[0x22];
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    u32 field_58;
    u32 field_5c;
};
PKMN_OFFSET_ASSERT(Unk_1019350_Self, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_1019350_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1019350_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_1019350_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1019350_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_1019350_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1019350_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_1019350_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1019350_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1019350_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1019350_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1019350_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1019350_Self, field_5c, 0x5c);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_1019350_Arg1 {
    u32 field_0;
    u8 field_4[0x4];
    u32 field_8;
    u8 field_c[0x4];
    u32 field_10;
    u8 field_14[0x4];
    u32 field_18;
    u8 field_1c[0x4];
    u32 field_20;
    u8 field_24[0x4];
    u32 field_28;
    u8 field_2c[0x4];
    u32 field_30;
    u8 field_34[0x4];
    u32 field_38;
    u8 field_3c[0x4];
    u32 field_40;
    u8 field_44[0x4];
    u32 field_48;
    u8 field_4c[0x4];
    u32 field_50;
    u8 field_54[0x4];
    u32 field_58;
    u8 field_5c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1019350_Arg1, field_5c, 0x5c);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
u8 Unk_136b580_getField105(const Unk_136b580*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101019350
void Unk_1019350(Unk_1019350_Self* a0, Unk_1019350_Arg1* a1) {
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8>&>(Unk_24ba4e0->field_1e8));
    for (u32 i = 0; i < 6; ++i) {
        u32* p1;
        if (static_cast<bool>(
                Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(p0.m_ptr)))) {
            (&a0->field_30)[i * 2] = (&a1->field_30)[i * 2];
            p1 = reinterpret_cast<u32*>(&a1->field_34[i * 8]);
        } else {
            (&a0->field_30)[i * 2] = (&a1->field_0)[i * 2];
            p1 = reinterpret_cast<u32*>(&a1->field_4[i * 8]);
        }
        (&a0->field_34)[i * 2] = *p1;
    }
    for (u32 i = 0; i < 6; ++i) {
        if ((&a0->field_34)[i * 2] != static_cast<u32>(-1))
            ++a0->field_d;
    }
}
