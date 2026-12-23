// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8100_Self;
struct Unk_23c4ef0_Owner;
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
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_a4e6c0_S0 {
    u64 _0[0x10];
};
struct Unk_a4e6c0_S1 {
    u64 _0[0x10];
};
struct Unk_a4e860_S0 {
    u64 _0[0x10];
};
struct Unk_a4e860_S1 {
    u64 _0[0x10];
};
struct Unk_23a8100 {
    void vf3(u64, u32, f32);
};
struct Unk_a4e960_S0 {
    u64 _0[0x10];
};
void Unk_140bcf0(void*, void*, s32, u32);
void Unk_794490_call(void*, void*, void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
void Unk_794220(Unk_23a8100_Self*, const Unk_5cfaf0_Name*, const Unk_5cfaf0_Name*);
void Unk_140bc80(void*, void*, u32);
void Unk_140b690(u64, void*, u32);

// 0x7100a4e6c0
void Unk_a4e6c0(void* a0, Unk_23c4ef0_Owner*, const u64*) {
    Unk_a4e6c0_S0 l0;
    Unk_140bcf0(a0, &l0, 0x80, 1);
    Unk_a4e6c0_S1 l1;
    Unk_140bcf0(a0, &l1, 0x80, 1);
    Unk_794490_call(
        Unk_24ba4f0->field_108,
        Unk_AddressOf(Unk_d0c0_String(reinterpret_cast<const char*>(&l0)).Unk_5cfaf0()),
        Unk_AddressOf(Unk_d0c0_String(reinterpret_cast<const char*>(&l1)).Unk_5cfaf0()));
}

// 0x7100a4e860
void Unk_a4e860(void* a0, Unk_23c4ef0_Owner*, const u64*) {
    Unk_a4e860_S0 l0;
    Unk_140bcf0(a0, &l0, 0x80, 1);
    Unk_a4e860_S1 l1;
    Unk_140bcf0(a0, &l1, 0x80, 1);
    Unk_794220(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
               static_cast<const Unk_5cfaf0_Name*>(
                   Unk_AddressOf(Unk_d0c0_String(reinterpret_cast<const char*>(&l0)).Unk_5cfaf0())),
               static_cast<const Unk_5cfaf0_Name*>(Unk_AddressOf(
                   Unk_d0c0_String(reinterpret_cast<const char*>(&l1)).Unk_5cfaf0())));
}

// 0x7100a4e960
void Unk_a4e960(void* a0, Unk_23c4ef0_Owner*, const u64*) {
    f32 l1;
    u32 l2;
    Unk_a4e960_S0 l0;
    Unk_140bcf0(a0, &l0, 0x80, 1);
    Unk_140bc80(a0, &l1, 1);
    Unk_140b690(reinterpret_cast<u64>(a0), &l2, 1);
    reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)
        ->Unk_23a8100::vf3(reinterpret_cast<u64>(Unk_AddressOf(
                               Unk_d0c0_String(reinterpret_cast<const char*>(&l0)).Unk_5cfaf0())),
                           l2, l1);
}
