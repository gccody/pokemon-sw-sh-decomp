// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8100_Self;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_9be210_Self {
    u64 _0[0x2];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_9be210_Self, field_10, 0x10);
struct Unk_9be210_S1 {
    u8 field_0;
    u8 _1[0xf];
};
PKMN_OFFSET_ASSERT(Unk_9be210_S1, field_0, 0x0);
struct Unk_9be210_S0 {
    u8 field_0;
    u8 _1[0xf];
};
PKMN_OFFSET_ASSERT(Unk_9be210_S0, field_0, 0x0);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String(Unk_d0c0_String&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_d0c0_String() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, m_ptr, 0x0);
struct Unk_9be210_S2 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9be210_S2, field_8, 0x8);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_9be2f0_Self {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_9be2f0_Self, field_10, 0x10);
void Unk_794330(Unk_23a8100_Self*, const void*);
extern u8 Unk_23c4e90 __attribute__((visibility("hidden")));
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x71009be210
void Unk_9be210(void* a0, u32 a1) {
    Unk_9be210_Self* self = static_cast<Unk_9be210_Self*>(a0);
    s32 v0 = self->field_10;
    if (v0 == static_cast<s32>(a1)) {
        return;
    }
    u8 v1 = reinterpret_cast<Unk_9be210_S0*>(&Unk_23c4e90)[v0].field_0;
    u8 v2 = reinterpret_cast<Unk_9be210_S1*>(&Unk_23c4e90)[static_cast<s32>(a1)].field_0;
    if (v2 < v1) {
        return;
    }
    if (static_cast<s32>(a1) <= 5 && a1 != 0) {
        void* p0 = reinterpret_cast<Unk_9be210_S2*>(&Unk_23c4e90)[static_cast<s32>(a1)].field_8;
        Unk_24ba4f0_Data_0* p1 = Unk_24ba4f0;
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(p1->field_108),
                   Unk_AddressOf(Unk_d0c0_String(static_cast<const char*>(p0)).Unk_5cfaf0()));
    }
    self->field_10 = a1;
}

// 0x71009be2f0
void Unk_9be2f0(void* a0, u32 a1) {
    Unk_9be2f0_Self* self = static_cast<Unk_9be2f0_Self*>(a0);
    if (self->field_10 != a1) {
        return;
    }
    Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
               Unk_AddressOf(Unk_d0c0_String("Set_State_Tension_normal").Unk_5cfaf0()));
    self->field_10 = 1;
}
