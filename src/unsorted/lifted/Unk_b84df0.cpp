// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_b864c0;
struct Unk_b864c0_arg1;
struct Unk_b864d0;
struct Unk_b864d0_arg1;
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
struct Unk_2399bf0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x20];
};
struct Unk_b84df0_Self_80;
struct Unk_b84df0_Self_88;
struct Unk_23d1c18 : Unk_2399bf0 {
    virtual void vf14();
    void vf0();
    Unk_23d1c18(u32, u64, void*, void*);
    u32 field_78;
    u8 _7c[0x4];
    Unk_b84df0_Self_80* field_80;
    Unk_b84df0_Self_88* field_88;
    u8 _90[0x20];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23d1c18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23d1c18, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d1c18, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d1c18, field_b0, 0xb0);
struct Unk_b84df0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b84df0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b84df0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_23d1c18* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_b84df0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b84df0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b84df0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b84df0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b84df0_Localc0, field_20, 0x20);
struct Unk_b84df0_Local140 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_b84df0_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b84df0_Local140, field_20, 0x20);
struct Unk_b84df0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b84df0_Self_80, field_48, 0x48);
struct Unk_b84df0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b84df0_Self_88, field_48, 0x48);
void Unk_b861c0(void*, void*);
void Unk_b86230_update();
void Unk_b864c0_set(const Unk_b864c0*, Unk_b864c0_arg1*);
void Unk_b864d0_set(const Unk_b864d0*, Unk_b864d0_arg1*);
void Unk_59a260(void*, void*, void*, void*);

// 0x7100b84df0
Unk_23d1c18::Unk_23d1c18(u32 a0, u64, void* a2, void* a3) : Unk_2399bf0(0) {
    Unk_b84df0_Self_80** p3_ = static_cast<Unk_b84df0_Self_80**>(a2);
    Unk_b84df0_Self_88** p4_ = static_cast<Unk_b84df0_Self_88**>(a3);
    field_78 = a0;
    Unk_b84df0_Self_80* p0 = *p3_;
    field_80 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b84df0_Self_80_48*>(&p0->field_48)->vf2();
    }
    Unk_b84df0_Self_88* p1 = *p4_;
    field_88 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b84df0_Self_88_48*>(&p1->field_48)->vf2();
    }
    Unk_b84df0_Self_88* p2 = field_88;
    field_b0 = 0;
    Unk_b84df0_Localc0 l1;
    Unk_b84df0_Local140 l2;
    Unk_5cfaf0_Name l0(("Sound/Wwise"));
    l1.field_20 = this;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_b861c0));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_b86230_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_b864c0_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_b864d0_set));
    memset(&l2, 0, 0x20);
    Unk_59a260(p2, &l0, &l1, &l2);
    u64 v0 = l2.field_8;
    if (v0 != 0) {
        void* p3 = l2.field_20;
        memset(&l2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p3);
    }
    u64 v1 = l1.field_8;
    if (v1 != 0) {
        void* p4 = &l1.field_20;
        memset(&l1, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p4);
    }
}
