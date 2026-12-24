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
struct Unk_5cfaf0_Name;
struct Unk_5cfad0_Literal {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfad0_Literal(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1) {}
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
void Unk_12ff110(u32, u32, u32);
void Unk_794290(Unk_23a8100_Self*, u64, u32, f32);
u32 Unk_794330(Unk_23a8100_Self*, const void*);
u32 Unk_12fec50(u32, u32, u32, bool);
void Unk_12ff4e0(u32);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x71012fefd0
u32 Unk_12fefd0(u32 a0, u32 a1, u32 a2, u32 a3) {
    Unk_12ff110(a0, a1, a3);
    u32 v0;
    if (a0 == 0x34 && a3 == 2) {
        void* p0 = Unk_24ba4f0->field_108;
        Unk_794290(static_cast<Unk_23a8100_Self*>(p0),
                   reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfad0_Literal("PM_G").Unk_5cfad0())), 0,
                   1.0f);
        u32 r0 = Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                            Unk_AddressOf(Unk_5cfaf0_Name("Play_PV_EV_052_sp_roar")));
        v0 = r0;
    } else {
        v0 = Unk_12fec50(a0, a1, a2, a3 != 0);
    }
    Unk_12ff4e0(a0);
    return v0;
}
