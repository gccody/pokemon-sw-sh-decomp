// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_680be0;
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
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_13aa500_Self_0_90;
struct Unk_13aa500_Self_0 {
    u64 _0[0x12];
    Unk_13aa500_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13aa500_Self_0, field_90, 0x90);
struct Unk_13aa500_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13aa500_Self_0_90, field_60, 0x60);
u64 Unk_13a8100(u64, void*);
void* Unk_680be0_getField8Ptr(Unk_680be0*);
s32 Unk_680d80(void*, u64);
u64 Unk_680c80(void*, void*);
bool Unk_680e70(void*, u64);
void Unk_66c4e0(void*, u64);

// 0x71013aa500
void Unk_13aa500(void* a0, void* a1) {
    Unk_13aa500_Self_0** self = static_cast<Unk_13aa500_Self_0**>(a0);
    Unk_13aa500_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    s32 r1;
    {
        Unk_5cfaf0_Name l0(("ItemNo"));
        r1 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    }
    s32 r2;
    {
        Unk_5cfaf0_Name l1(("Num"));
        r2 = Unk_680d80(a1, Unk_680c80(a1, &l1));
    }
    bool r3;
    {
        Unk_5cfaf0_Name l2(("IsAdd"));
        r3 = Unk_680e70(a1, Unk_680c80(a1, &l2));
    }
    s32 v0 = ~r3;
    bool r4;
    {
        Unk_5cfaf0_Name l3(("IsForceOpenDesc"));
        r4 = Unk_680e70(a1, Unk_680c80(a1, &l3));
    }
    u64 v1 = !r4 ? 9 : 8;
    bool r5;
    {
        Unk_5cfaf0_Name l4(("IsPlayME"));
        r5 = Unk_680e70(a1, Unk_680c80(a1, &l4));
    }
    u64 v2 = static_cast<u64>(static_cast<u32>(v0)) & 1;
    u64 v3 = !r5 ? 3 : 2;
    bool r6;
    {
        Unk_5cfaf0_Name l5(("IsPlayPass"));
        r6 = Unk_680e70(a1, Unk_680c80(a1, &l5));
    }
    u64 v4;
    bool r7;
    {
        v4 = !r6 ? 5 : 4;
        Unk_5cfaf0_Name l6(("IsPlayGet"));
        r7 = Unk_680e70(a1, Unk_680c80(a1, &l6));
    }
    u64 v5 = !r7 ? 7 : 6;
    Unk_66c4e0(p0->field_90->field_60, v5);
    Unk_66c4e0(Unk_Get(p0->field_90)->field_60, v4);
    Unk_66c4e0(p0->field_90->field_60, v3);
    Unk_66c4e0(p0->field_90->field_60, v2);
    Unk_66c4e0(p0->field_90->field_60, v1);
    s64 v6 = static_cast<s64>(r2);
    Unk_66c4e0(p0->field_90->field_60, v6);
    s64 v7 = static_cast<s64>(r1);
    Unk_66c4e0(p0->field_90->field_60, v7);
    Unk_66c4e0(p0->field_90->field_60, r0);
}
