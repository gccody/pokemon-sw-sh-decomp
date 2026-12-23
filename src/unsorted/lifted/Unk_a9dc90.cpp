// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ab1ad0;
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
struct Unk_23c81e8 {
    void Unk_aa4680(u32, bool);
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x120];
    void* field_5e8;
    void* field_5f0;
    u8 _5f8[0x10];
    u32 field_608;
    u8 _60c[0x16];
    u16 field_622;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_622, 0x622);
struct Unk_ab1ad0_Result {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ab1ad0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ab1ad0_Result, field_4, 0x4);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
Unk_ab1ad0_Result* Unk_ab1ad0_get(const Unk_ab1ad0*);
u32 Unk_aaf5d0(u32, u32, u32);
u32 Unk_aae740(void*, u32, u32, u32, u32, u32, u32, u32);
void Unk_aaea10(void*, u32, u32, u32, u32, u32, u32);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_1500c40(u64);
extern Unk_5cfad0_Literal Unk_23c8348 __attribute__((visibility("hidden")));

// 0x7100a9dc90
void Unk_a9dc90(void* a0, u32 a1) {
    Unk_ab1ad0_Result* r0 =
        Unk_ab1ad0_get(static_cast<const Unk_ab1ad0*>(static_cast<Unk_23c81e8*>(a0)->field_5f0));
    u32 v0 = r0->field_0;
    void* p0 = static_cast<Unk_23c81e8*>(a0)->field_5e8;
    u32 v1 = static_cast<u8>(r0->field_4);
    u32 r1 = Unk_aaf5d0(v0, r0->field_4 >> 8 & 0x3f, r0->field_4 >> 0xe & 0x3f);
    u32 r2 = Unk_aae740(p0, v0, v1, r1, r0->field_4 >> 0x14 & 0x3f, r0->field_4 >> 0x1a, a1,
                        static_cast<Unk_23c81e8*>(a0)->field_622);
    u32 v2 = r0->field_4;
    if (r2 == 0) {
        u32 v3 = r0->field_0;
        void* p1 = static_cast<Unk_23c81e8*>(a0)->field_5e8;
        u32 v4 = static_cast<u8>(r0->field_4);
        u32 r3 = Unk_aaf5d0(v3, r0->field_4 >> 8 & 0x3f, r0->field_4 >> 0xe & 0x3f);
        u32 v5 = r0->field_4;
        Unk_aaea10(p1, v3, v4, r3, a1, v5 >> 0x14 & 0x3f, v5 >> 0x1a);
        static_cast<Unk_23c81e8*>(a0)->field_608 = 0xb;
        return;
    }
    u32 v8;
    if (r2 != 1) {
        if ((r2 | 1) == 5) {
            Unk_1502120((&Unk_23c8348)->Unk_5cfad0());
            u64 v6 = static_cast<Unk_23c81e8*>(a0)->field_4c0;
            if (v6 == 0) {
                return;
            }
            Unk_1500c40(v6);
            return;
        }
        if (r2 != 6) {
            u64 v7 = static_cast<Unk_23c81e8*>(a0)->field_4c0;
            if (v7 == 0) {
                return;
            }
            Unk_1500c40(v7);
            return;
        }
        v8 = 4;
    } else {
        v8 = 2;
    }
    static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(v8, false);
    Unk_1502120((&Unk_23c8348)->Unk_5cfad0());
    static_cast<Unk_23c81e8*>(a0)->field_608 = 8;
}
