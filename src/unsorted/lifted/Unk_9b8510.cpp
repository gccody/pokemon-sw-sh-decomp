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
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_9b8510_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9b8510_S0, field_8, 0x8);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
u32 Unk_794330(Unk_23a8100_Self*, const void*);
extern u8 Unk_23c4df8 __attribute__((visibility("hidden")));
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x71009b8510
void Unk_9b8510(u64 a0, u32 a1) {
    Unk_5cfad0_Literal l0;
    l0.field_0 = 0xb639dc938e09f5db;
    u64 v0 = reinterpret_cast<Unk_9b8510_S0*>(&Unk_23c4df8)[static_cast<s32>(a1)].field_8;
    l0.field_8 = v0;
    l0.field_10 = 0x12;
    Unk_24ba4f0_Data_0* p0 = Unk_24ba4f0;
    auto* q0 = p0->field_108;
    Unk_5cfaf0_Name l1 = (&l0)->Unk_5cfad0();
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                           0x18f0)[static_cast<s32>(a1)] =
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(q0), reinterpret_cast<const void*>(&l1));
}
