// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
inline void* Unk_AddressOf(const Unk_5cfaf0_Name& name) {
    return const_cast<Unk_5cfaf0_Name*>(&name);
}
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_13e1eb0_Self_0 {
    u64 _0[0x14];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_13e1eb0_Self_0, field_a0, 0xa0);
struct Unk_13e2260_Self_0_90 {
    u64 _0[0x64];
    u64 field_320;
};
PKMN_OFFSET_ASSERT(Unk_13e2260_Self_0_90, field_320, 0x320);
struct Unk_13e2260_Self_0 {
    u64 _0[0x12];
    Unk_13e2260_Self_0_90* field_90;
    u8 _98[0x8];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_13e2260_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13e2260_Self_0, field_a0, 0xa0);
Unk_5cfaf0_Name Unk_680f00(void*, u64);
u64 Unk_680c80(void*, void*);
s32 Unk_680d80(void*, u64);
s32 Unk_135a760(void*, u64);
void Unk_67f4c0(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013e1eb0
void Unk_13e1eb0(void* a0, void* a1) {
    Unk_13e1eb0_Self_0** self = static_cast<Unk_13e1eb0_Self_0**>(a0);
    Unk_13e1eb0_Self_0* p0 = *self;
    u64 v0 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("WorkName")))).field_0;
    s32 r0 = Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Value"))));
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Conditional"))));
    Unk_5cfaf0_Name l1 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("PointNameTrue"))));
    Unk_5cfaf0_Name l2 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("PointNameFalse"))));
    Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p2 = Unk_24ba4e0->field_1b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p2->field_48)->vf2();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    }
    s32 r1 = Unk_135a760(p2, v0);
    u64 v1 = l0.field_0;
    void* p4;
    void* p5;
    if (v1 == 0x8b304ec6e438d5d6) {
        void* p3 = p0->field_a0;
        if (r0 != r1) {
            p4 = p3;
            Unk_67f4c0(p4, &l2);
            if (p2 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p2->field_48)->vf3();
                return;
            }
            return;
        }
        p5 = p3;
    } else {
        if (v1 != 0x49d025863d9ab8d6) {
            void* p6 = p0->field_a0;
            if (r0 < r1 || v1 != 0x45471e0bbde9460d) {
                p4 = p6;
                Unk_67f4c0(p4, &l2);
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p2->field_48)->vf3();
                    return;
                }
                return;
            }
            p5 = p6;
        } else {
            void* p7 = p0->field_a0;
            if (r0 <= r1) {
                p4 = p7;
                Unk_67f4c0(p4, &l2);
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p2->field_48)->vf3();
                    return;
                }
                return;
            }
            p5 = p7;
        }
    }
    Unk_67f4c0(p5, &l1);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p2->field_48)->vf3();
        return;
    }
}

// 0x71013e2260
void Unk_13e2260(void* a0, void* a1) {
    Unk_13e2260_Self_0** self = static_cast<Unk_13e2260_Self_0**>(a0);
    Unk_13e2260_Self_0* p0 = *self;
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("YesPointName"))));
    Unk_5cfaf0_Name l1 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("NoPointName"))));
    u64 v0 = p0->field_90->field_320;
    void* p1 = p0->field_a0;
    if (v0 != 0) {
        Unk_67f4c0(p1, &l1);
        return;
    }
    Unk_67f4c0(p1, &l0);
}
