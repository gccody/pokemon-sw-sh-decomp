// Scope: common
#include <string.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"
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
// A name's hash and characters, as a constant.
struct Unk_5cfad0_Literal {
    template <u64 N>
    constexpr Unk_5cfad0_Literal(const char (&str)[N])
        : field_0(Unk_5cfaf0_Name::Hash(str)), field_8(str), field_10(N - 1) {}
    Unk_5cfaf0_Name Unk_5cfad0() const;

    u64 field_0;
    const char* field_8;
    u64 field_10;
};
template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}
struct Unk_239a418;
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
struct Unk_239a660;
struct Unk_eac220_Local140 {
    u64 _0[0x1];
    Unk_239a660* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x60];
};
PKMN_OFFSET_ASSERT(Unk_eac220_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eac220_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eac220_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_eac220_Local140, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_eac220_Local140, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_eac220_Local140, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_eac220_Local140, field_b0, 0xb0);
struct Unk_eac220_Local170 {
    u64 _0[0x4];
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_eac220_Local170, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_eac220_Local170, field_28, 0x28);
struct Unk_239a660 {
    s32 Unk_5e7b30(const Unk_5cfaf0_Name&) const;
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a660, field_48, 0x48);
struct Unk_eac220_Local140_8_48 {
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
Unk_eac220_Local140 Unk_1318f70(void*, void*);
Unk_23f4660_Name Unk_130b6b0(void*, u32);
extern void* Unk_24ba688;
extern u8 Unk_1f26600;

inline s32 Unk_eac220_Clamp(s32 index) {
    if (index < 1) {
        return 0;
    }
    if (index > 0xfffe) {
        return 0;
    }
    return index;
}
inline s32 Unk_eac220_Get(Unk_239a660* const& table,
                          const Unk_5cfaf0_Name& name,
                          const Unk_5cfaf0_Name& other) {
    if (table == nullptr) {
        return 0;
    }
    s32 index = table->Unk_5e7b30(name);
    if (index >= 0) {
        return index;
    }
    if (table == nullptr) {
        return 0;
    }
    return table->Unk_5e7b30(other);
}
inline s32 Unk_eac220_Find(Unk_239a660* table, const Unk_5cfaf0_Name& name) {
    if (table == nullptr) {
        return -1;
    }
    return table->Unk_5e7b30(name);
}
// 0x7100eac220
s32 Unk_eac220(void* a0) {
    Unk_eac220_Local140 l1(Unk_1318f70(
        Unk_24ba688,
        Unk_AddressOf(Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("script/place_name.dat")), 0xa))));
    s32 v2;
    s32 r0;
    s32 v0, v1;
    if (l1.field_8 != nullptr) {
        r0 = l1.field_8->Unk_5e7b30(*static_cast<Unk_5cfaf0_Name*>(a0));
        if (r0 >= 0) {
            v0 = r0;
        } else {
            if (l1.field_8 == nullptr) {
                v1 = 0;
            label0:;
                if (!(v1 < 1)) {
                    v2 = v1 > 0xfffe ? 0 : v1;
                    goto label1;
                }
                v2 = 0;
                goto label1;
            }
            v0 = l1.field_8->Unk_5e7b30(*reinterpret_cast<Unk_5cfaf0_Name*>(&Unk_1f26600));
        }
        v1 = v0;
        goto label0;
    }
    v2 = 0;
label1:;
    new (&l1) Unk_236d658;
    Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(&l1));
    u64 v3 = l1.field_98;
    if (v3 != 0) {
        void* p5 = l1.field_b0;
        memset(l1.field_90, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p5);
    }
    u64 v4 = l1.field_18;
    if (v4 != 0) {
        void* p6 = l1.field_30;
        memset(l1.field_10, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v4)(p6);
    }
    Unk_239a660* p7 = l1.field_8;
    if (p7 == nullptr) {
        return v2;
    }
    reinterpret_cast<Unk_eac220_Local140_8_48*>(&p7->field_48)->vf3();
    l1.field_8 = nullptr;
    return v2;
}

// NON_MATCHING: the original has its 4 in the register before the test, for both ways.
// 0x7101300ab0: the place of a name in the same list, 4 when it isn't there.
s32 Unk_1300ab0() {
    Unk_eac220_Local140 l1(Unk_1318f70(
        Unk_24ba688,
        Unk_AddressOf(Unk_130b6b0(
            Unk_AddressOf(Unk_5cfad0_Literal("script/place_name.dat").Unk_5cfad0()), 0xa))));
    s32 place = 4;
    if (l1.field_8 != nullptr) {
        u64 key = 0x12e69f21900c2e8;
        s32 found = l1.field_8->Unk_5e7b30(reinterpret_cast<Unk_5cfaf0_Name&>(key));
        place = found >= 0 ? found : 4;
    }
    new (&l1) Unk_236d658;
    Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(&l1));
    if (u64 v3 = l1.field_98) {
        void* p5 = l1.field_b0;
        memset(l1.field_90, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p5);
    }
    if (u64 v4 = l1.field_18) {
        void* p6 = l1.field_30;
        memset(l1.field_10, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v4)(p6);
    }
    Unk_239a660* p7 = l1.field_8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_eac220_Local140_8_48*>(&p7->field_48)->vf3();
        l1.field_8 = nullptr;
    }
    return place;
}
