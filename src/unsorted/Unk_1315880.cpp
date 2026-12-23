// Scope: common
#include <string.h>
#include <types.h>
#include <new>
struct Unk_239a418;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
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
struct Unk_239a660;
struct Unk_1315880_Local150 {
    u64 _0[0x1];
    Unk_239a660* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x68];
};
PKMN_OFFSET_ASSERT(Unk_1315880_Local150, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1315880_Local150, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1315880_Local150, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1315880_Local150, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1315880_Local150, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1315880_Local150, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1315880_Local150, field_b0, 0xb0);
struct Unk_1315880_Local180 {
    u64 _0[0x4];
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1315880_Local180, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1315880_Local180, field_28, 0x28);
struct Unk_239a660 {
    u32 Unk_5e7b30(const Unk_5cfaf0_Name&) const;
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a660, field_48, 0x48);
struct Unk_1315880_Local150_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_236d658 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d658() {}
};
Unk_1315880_Local150 Unk_1318f70(void*, void*);
Unk_23f4660_Name Unk_130b6b0(void*, u32);
void Unk_13156f0(void*, u32, u32);
void Unk_5e2bc0(Unk_239a418*, void*);
extern void* Unk_24ba688;

// 0x7101315880
void Unk_1315880(void* a0, u32 a1, u64 a2) {
    u64 l0;
    l0 = a2;
    void* p0 = Unk_24ba688;
    Unk_1315880_Local150 l2;
    {
        new (&l2) Unk_1315880_Local150(
            Unk_1318f70(p0, Unk_ByValue(Unk_130b6b0(
                                Unk_AddressOf(Unk_5cfaf0_Name("script/place_name.dat")), 0xa))));
    }
    Unk_239a660* p1 = l2.field_8;
    u32 v0;
    if (p1 != nullptr) {
        v0 = p1->Unk_5e7b30(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    } else {
        v0 = static_cast<u32>(-1);
    }
    Unk_13156f0(a0, a1, v0);
    new (&l2) Unk_236d658;
    Unk_239a660* p2 = l2.field_8;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), &l2);
        Unk_239a660* p3 = l2.field_8;
        l2.field_8 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_1315880_Local150_8_48*>(&p3->field_48)->vf3();
        }
    } else {
        l2.field_8 = nullptr;
    }
    u64 v1 = l2.field_98;
    if (v1 != 0) {
        void* p4 = l2.field_b0;
        memset(l2.field_90, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p4);
    }
    u64 v2 = l2.field_18;
    if (v2 != 0) {
        void* p5 = l2.field_30;
        memset(l2.field_10, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v2)(p5);
    }
    Unk_239a660* p6 = l2.field_8;
    if (p6 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1315880_Local150_8_48*>(&p6->field_48)->vf3();
    l2.field_8 = nullptr;
}
