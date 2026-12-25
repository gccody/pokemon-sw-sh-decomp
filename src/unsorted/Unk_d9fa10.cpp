// Scope: common
#include <arm_neon.h>
#include <types.h>

#include "../gflib3/Unk_Random128.h"
struct Unk_239a498;
struct Unk_239ca40;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_d9fa10_Pair {
    u64 field_0;
    u64 field_8;
};
struct Unk_d9fa10_Self_1e0 {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    Unk_d9fa10_Pair field_b0;
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d9fa10_Self_1e0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d9fa10_Self_1e0, field_c0, 0xc0);
struct Unk_d9fa10_S1 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50(void*, s32);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(void*);
    u8 _8[0x230];
    bool field_238;
    u8 _239[0x1c7];
    struct Unk_d9fa10_S4* field_400;
};
PKMN_OFFSET_ASSERT(Unk_d9fa10_S1, field_238, 0x238);
struct Unk_d9fa10_S2 {
    u64 _0[0x47];
    bool field_238;
};
PKMN_OFFSET_ASSERT(Unk_d9fa10_S2, field_238, 0x238);
struct Unk_d9fa10_Self_1d8 {
    u64 _0[0x47];
    bool field_238;
};
PKMN_OFFSET_ASSERT(Unk_d9fa10_Self_1d8, field_238, 0x238);
struct Unk_d9fa10_S6;
struct Unk_d9fa10_Locala0_18;
struct Unk_d9fa10_Locala0 {
    u64 field_0;
    Unk_d9fa10_S6* field_8;
    u64 field_10;
    Unk_d9fa10_Locala0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d9fa10_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d9fa10_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d9fa10_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d9fa10_Locala0, field_18, 0x18);
struct Unk_d9fa10_Locala0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d9fa10_Self {
    u64 _0[0x1e];
    u32 field_f0[6];
    Unk_d9fa10_S1* field_108[0xc];
    Unk_d9fa10_S2* field_168[0xd];
    Unk_d9fa10_S1* field_1d0;
    Unk_d9fa10_Self_1d8* field_1d8;
    Unk_d9fa10_Self_1e0* field_1e0;
    u8 _1e8[0x8];
    Unk_d9fa10_Pair field_1f0;
    Unk_d9fa10_Pair field_200;
    bool field_210;
    s32 field_214;
    u8 _218[0x8];
    s32 field_220[4];
    s32 field_230;
    u8 _234[0x4];
    const char* field_238;
    u8 _240[0x40];
    u8 field_280[0x8];
    u8 _288[0x78];
    u8 field_300[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d9fa10_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_d9fa10_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_d9fa10_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_d9fa10_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_d9fa10_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_d9fa10_Self, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_d9fa10_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_d9fa10_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_d9fa10_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_d9fa10_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_d9fa10_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_d9fa10_Self, field_280, 0x280);
struct Unk_d9fa10_S0 {
    u64 _0[0x21];
    Unk_d9fa10_S1* field_108;
    u8 _110[0x58];
    Unk_d9fa10_S2* field_168;
};
PKMN_OFFSET_ASSERT(Unk_d9fa10_S0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_d9fa10_S0, field_168, 0x168);
struct Unk_d9fa10_S4;
struct Unk_d9fa10_S3 {
    u64 _0[0x80];
    Unk_d9fa10_S4* field_400;
};
PKMN_OFFSET_ASSERT(Unk_d9fa10_S3, field_400, 0x400);
struct Unk_d9fa10_S4 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d9fa10_S4, field_60, 0x60);
struct Unk_d9fa10_S5 {
    u64 _0[0x6c];
    void* field_360;
};
PKMN_OFFSET_ASSERT(Unk_d9fa10_S5, field_360, 0x360);
struct Unk_d9fa10_Locala0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d9fa10_Locala0_18, field_48, 0x48);
struct Unk_d9fa10_S6 {
    u64 _0[0x4];
};
inline void Unk_d9fa10_SetB(Unk_d9fa10_Self_1e0* p, const Unk_d9fa10_Pair& value) {
    p->field_b0 = value;
    p->field_c0 = true;
}
inline void Unk_d9fa10_SetA(Unk_d9fa10_Self_1e0* p, const Unk_d9fa10_Pair& value) {
    p->field_a8 = value.field_8;
    p->field_a0 = value.field_0;
    p->field_c0 = true;
}
inline void Unk_d9fa10_Show(Unk_d9fa10_Self_1d8* p, bool value) {
    p->field_238 = value;
}
void Unk_cabb80(void*, u32, u32, f32);
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
s32 Unk_615bd0(void*, void*);
void Unk_615c50(void*, u32, bool, u32);
extern void* Unk_27d6178;

inline s32 Unk_d9fa10_IndexOf(Unk_d9fa10_S5* p, const Unk_5cfaf0_Name& name) {
    return Unk_615bd0(p->field_360, Unk_AddressOf(name));
}

inline Unk_d9fa10_S1* Unk_d9fa10_At(const Unk_d9fa10_Self* self, u32 i) {
    return self->field_108[i];
}
inline u32 Unk_d9fa10_Number(const Unk_d9fa10_Self* self, u32 i) {
    return self->field_f0[i];
}

// 0x7100d9fa10
void Unk_d9fa10(void* a0) {
    Unk_d9fa10_Self* self = static_cast<Unk_d9fa10_Self*>(a0);
    Unk_cabb80(Unk_27d6178, 1, 0, 0.0f);
    Unk_d9fa10_SetB(self->field_1e0, self->field_1f0);
    Unk_d9fa10_SetA(self->field_1e0, self->field_200);
    for (s32 i = 0; i < self->field_214; ++i) {
        self->field_108[i]->field_238 = false;
        self->field_108[i]->vf54(self->field_280);
        self->field_168[i]->field_238 = false;
    }
    Unk_d9fa10_Show(self->field_1d8, self->field_210);
    for (s32 i = 0; i < self->field_214; ++i) {
        Unk_d9fa10_S1* p2 = Unk_d9fa10_At(self, i);
        u32 v4 = Unk_d9fa10_Number(self, i);
        Unk_d9fa10_S5* p5;
        if (p2->field_400 != nullptr) {
            void* p4 = p2->field_400->field_60;
            if (p4 != nullptr) {
                p5 = Unk_61a530<Unk_239ca40>(static_cast<Unk_239a498*>(p4))
                         ? reinterpret_cast<Unk_d9fa10_S5*>(reinterpret_cast<u64>(p4) - 0x50)
                         : nullptr;
            } else {
                p5 = nullptr;
            }
        } else {
            p5 = nullptr;
        }
        char name[0x20];
        snprintf(name, sizeof(name), "%s%02d", self->field_238, v4);
        s32 index = Unk_d9fa10_IndexOf(p5, name);
        if (index >= 0) {
            Unk_615c50(p5->field_360, index, false, 0);
        }
    }
}

// 0x7100d9fc20
// Passes one of the four numbers on, picked at random among those not picked yet.
void Unk_d9fc20(Unk_d9fa10_Self* self) {
    s32 index;
    if (self->field_230 == 0) {
        self->field_230 = 3;
        index = 0;
    } else {
        index = Unk_RandomUpTo(self->field_230);
    }
    const s32 picked = self->field_220[index];
    self->field_220[index] = self->field_220[self->field_230];
    self->field_220[self->field_230] = picked;
    --self->field_230;
    self->field_1d0->vf50(self->field_300, picked);
}
