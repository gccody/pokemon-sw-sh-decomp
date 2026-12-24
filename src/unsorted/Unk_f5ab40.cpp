// Scope: common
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
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
void Unk_794330(Unk_23a8100_Self*, const void*);
void Unk_ea37b0(void*);
void Unk_ece0a0();
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern void* Unk_24ba608;

// 0x7100f5ab40
void Unk_f5ab40() {
    Unk_24ba4f0_Data_0* p0 = Unk_24ba4f0;
    void* p1 = p0->field_108;
    Unk_794330(
        static_cast<Unk_23a8100_Self*>(p1),
        Unk_AddressOf(
            Unk_5cfad0_Literal{0xd083229d02df33b4, "Stop_bgm_or_st_sys08", 0x14}.Unk_5cfad0()));
    Unk_ea37b0(Unk_24ba608);
    Unk_ece0a0();
}
