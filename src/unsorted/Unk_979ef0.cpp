// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_23c4ef0_Poke;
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
class Unk_Random128 {
public:
    using result_type = u64;
    static constexpr u64 min() { return 0; }
    static constexpr u64 max() { return ~0ull; }

    u64 operator()() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    u64 field_0;
    u64 field_8;
};
template <typename T = u32>
inline T Unk_RandomUpTo(Unk_Random128& random, T max) {
    return std::uniform_int_distribution<T>(0, max)(random);
}
struct Unk_979ef0_Self {
    u64 _0[0x98];
    u32 field_4c0;
    u8 _4c4[0x7c];
    u8 field_540;
    u8 _541[0x3];
    s32 field_544;
};
PKMN_OFFSET_ASSERT(Unk_979ef0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_979ef0_Self, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_979ef0_Self, field_544, 0x544);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
u64 Unk_97d5e0(void*);
void Unk_97f790(void*, u32);
void Unk_97f190(Unk_23c4ef0_Poke*, const Unk_5cfaf0_Name&, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

struct Unk_979ef0_Lit {
    template <int N>
    Unk_979ef0_Lit(const char (&s)[N], u64 h) : field_0(h), field_8(s), field_10(N - 1) {}
    u64 field_0;
    const char* field_8;
    u64 field_10;
    const Unk_5cfad0_Literal& c() const {
        return *reinterpret_cast<const Unk_5cfad0_Literal*>(this);
    }
};
// 0x7100979ef0
void Unk_979ef0(void* a0) {
    Unk_979ef0_Self* self = static_cast<Unk_979ef0_Self*>(a0);
    if (self->field_540 == 0) {
        return;
    }
    u32 v0 = self->field_4c0 == 1 ? 0x32 : 0;
    if (Unk_97d5e0(self) != 0) {
        v0 = 0x32;
    }
    if (self->field_544++ < 0x3c) {
        return;
    }
    if (Unk_RandomUpTo(*Unk_24ba5a8->field_98, 0x3e7) < v0) {
        if (self->field_4c0 == 2) {
            Unk_97f790(self, 2);
        } else {
            const auto& n = const_cast<Unk_5cfad0_Literal&>(
                                Unk_979ef0_Lit("ba_think01", 0x955705ca742e78cc).c())
                                .Unk_5cfad0();
            Unk_97f190(reinterpret_cast<Unk_23c4ef0_Poke*>(self), n, false);
        }
    }
    self->field_544 = 0;
}
