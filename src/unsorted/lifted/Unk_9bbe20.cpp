// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c56e0;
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
struct Unk_23a8100 {
    void vf3(u64, u32, f32);
};
struct Unk_9bbe20_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x8];
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_9bbe20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9bbe20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9bbe20_Self, field_20, 0x20);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x71009bbe20
void Unk_9bbe20(u64 a0) {
    void* p0 = reinterpret_cast<Unk_9bbe20_Self*>(a0)->field_8;
    if (p0 != nullptr && Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p0), 0x4000000)) {
        reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)
            ->Unk_23a8100::vf3(
                reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("Audience_Tension"))), 0,
                1e+02f);
    }
    reinterpret_cast<Unk_9bbe20_Self*>(a0)->field_18 = 0x64;
    reinterpret_cast<Unk_9bbe20_Self*>(a0)->field_20 = 0x12c;
}
