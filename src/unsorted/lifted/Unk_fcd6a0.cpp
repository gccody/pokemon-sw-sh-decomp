// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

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
struct Unk_fcd6a0_Self_0 {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x120];
    u32 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_fcd6a0_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_fcd6a0_Self_0, field_5e8, 0x5e8);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_fd45d0_Self;
struct Unk_fd45d0_Self {
    u64 _0[0xdf];
    u32 field_6f8;
    u8 _6fc[0x294];
    u8 field_990[0x1a8];
    u32 field_b38;
    u8 _b3c[0x4c];
    u8 field_b88;
    u8 _b89[0xf];
    void* field_b98;
};
PKMN_OFFSET_ASSERT(Unk_fd45d0_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_fd45d0_Self, field_990, 0x990);
PKMN_OFFSET_ASSERT(Unk_fd45d0_Self, field_b38, 0xb38);
PKMN_OFFSET_ASSERT(Unk_fd45d0_Self, field_b88, 0xb88);
PKMN_OFFSET_ASSERT(Unk_fd45d0_Self, field_b98, 0xb98);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_1500c40(u64);
extern Unk_5cfad0_Literal Unk_2403620 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_2403f70 __attribute__((visibility("hidden")));

// 0x7100fcd6a0
void Unk_fcd6a0(void* a0, u64 a1, void* a2) {
    Unk_fcd6a0_Self_0** self = static_cast<Unk_fcd6a0_Self_0**>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    u32 v0 = *p2_;
    Unk_fcd6a0_Self_0* p0 = *self;
    u32 v1;
    switch (v0) {
        case 0: {
            v1 = 1;
            p0->field_5e8 = v1;
            break;
        }
        case 1: {
            Unk_1502120((&Unk_2403620)->Unk_5cfad0());
            v1 = 2;
            p0->field_5e8 = v1;
            break;
        }
        case 2: {
            v1 = 3;
            p0->field_5e8 = v1;
            break;
        }
        case 3: {
            v1 = 4;
            p0->field_5e8 = v1;
            break;
        }
    }
    u64 v2 = p0->field_4c0;
    if (v2 == 0) {
        return;
    }
    Unk_1500c40(v2);
}
