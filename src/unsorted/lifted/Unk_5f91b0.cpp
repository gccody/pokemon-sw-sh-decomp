// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1789770_Info;
struct Unk_1789940_Pool;
struct Unk_1789c10_MemoryPool;
struct Unk_1791080_Device;
struct Unk_239a498;
struct Unk_239d108;
struct Unk_5f2480_Self;
struct Unk_5f7190;
struct Unk_5faec0_Block;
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
struct Unk_5f91b0_Self_98;
struct Unk_5f91b0_Self {
    u64 _0[0xa];
    u8 field_50[0x40];
    u64 field_90;
    Unk_5f91b0_Self_98* field_98;
    u64 field_a0;
    void* field_a8;
    u8 _b0[0x78];
    u32 field_128;
};
PKMN_OFFSET_ASSERT(Unk_5f91b0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5f91b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5f91b0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_5f91b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5f91b0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_5f91b0_Self, field_128, 0x128);
struct Unk_5f91b0_Local60 {
    u64 field_0;
    Unk_5f91b0_Self_98* field_8;
    u64 field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5f91b0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f91b0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f91b0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f91b0_Local60, field_18, 0x18);
struct Unk_5f91b0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2773ff0_Data_0 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_10, 0x10);
struct Unk_5f91b0_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f91b0_Self_98, field_48, 0x48);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_618f40_Local250 {
    u64 _0[0x3e];
};
struct Unk_618f40_Self {
    u64 _0[0x64];
    u64 field_320;
    u64 field_328;
    u8 _330[0x38];
    void* field_368;
    void* field_370;
};
PKMN_OFFSET_ASSERT(Unk_618f40_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_618f40_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_618f40_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_618f40_Self, field_370, 0x370);
struct Unk_618f40_S0 {
    u64 _0[0x4d];
    u64 field_268;
};
PKMN_OFFSET_ASSERT(Unk_618f40_S0, field_268, 0x268);
struct Unk_6032f0_Result {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_6032f0_Result, field_50, 0x50);
u64 Unk_1789770(const Unk_1791080_Device*, const Unk_1789770_Info*);
Unk_5f91b0_Local60 Unk_5f2480(Unk_5f2480_Self*, s32, u64, s64);
u64 Unk_1789860(const Unk_1791080_Device*, const Unk_1789770_Info*);
void Unk_5f7130(Unk_5faec0_Block*);
void* Unk_5f7190_call(const Unk_5f7190*);
void Unk_1789940(Unk_1789940_Pool*,
                 const Unk_1791080_Device*,
                 const Unk_1789770_Info*,
                 const Unk_1789c10_MemoryPool*,
                 s64,
                 void*);
extern Unk_2773ff0_Data_0* Unk_27736f0;
extern u8 Unk_2773708;
Unk_6032f0_Result* Unk_6032f0(void*, void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
Unk_618f40_Local250 Unk_6829a0(u64);
bool Unk_61c110(void*, u32, void*);
void Unk_61bfe0(void*, void*, void*, u32);
void Unk_682dd0(void*);
extern Unk_5cfad0_Literal Unk_239d0d8;
extern Unk_5cfad0_Literal Unk_239d0f0;

// 0x71005f91b0
void Unk_5f91b0(void* a0, void* a1, u32 a2) {
    Unk_5f91b0_Self* self = static_cast<Unk_5f91b0_Self*>(a0);
    self->field_128 = a2;
    Unk_2773ff0_Data_0* p0 = Unk_27736f0;
    void* p1 = p0->field_10;
    u64 r0 = Unk_1789770(reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                         static_cast<const Unk_1789770_Info*>(a1));
    Unk_5f91b0_Local60 l0 =
        Unk_5f2480(static_cast<Unk_5f2480_Self*>(p1), 0, r0,
                   Unk_1789860(reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                               static_cast<const Unk_1789770_Info*>(a1)));
    u64 v0 = l0.field_0;
    Unk_5f91b0_Self_98* p2 = self->field_98;
    void* p3 = &self->field_90;
    self->field_90 = v0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5f91b0_Self_98_48*>(&p2->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_5f91b0_Self_98* p4 = l0.field_8;
    self->field_98 = p4;
    u64 v1 = l0.field_10;
    self->field_a0 = v1;
    void* p5 = l0.field_18;
    self->field_a8 = p5;
    l0.field_0 = 0;
    l0.field_8 = nullptr;
    l0.field_10 = static_cast<u64>(-1);
    l0.field_18 = nullptr;
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(&l0));
    Unk_5f91b0_Self_98* p6 = l0.field_8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_5f91b0_Self_98_48*>(&p6->field_48)->vf3();
        l0.field_8 = nullptr;
    }
    void* r1 = Unk_5f7190_call(static_cast<const Unk_5f7190*>(p3));
    u64 v2 = self->field_a0;
    void* p7 = self->field_a8;
    Unk_1789940(reinterpret_cast<Unk_1789940_Pool*>(self->field_50),
                reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                static_cast<const Unk_1789770_Info*>(a1),
                static_cast<const Unk_1789c10_MemoryPool*>(r1), v2, p7);
}

// 0x7100618f40
void Unk_618f40(void* a0, void* a1, u32 a2, void* a3) {
    Unk_618f40_Self* self = static_cast<Unk_618f40_Self*>(a0);
    if (self->field_328 == self->field_320) {
        return;
    }
    Unk_6032f0_Result* r0 = Unk_6032f0(a1, Unk_AddressOf((&Unk_239d0d8)->Unk_5cfad0()));
    if (r0 == nullptr) {
        return;
    }
    void* p0 = &r0->field_50;
    if (!Unk_61a530<Unk_239d108>(static_cast<Unk_239a498*>(p0))) {
        return;
    }
    Unk_5cfaf0_Name l0 = (&Unk_239d0f0)->Unk_5cfad0();
    Unk_618f40_Local250 l1 =
        Unk_6829a0(reinterpret_cast<Unk_618f40_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_268);
    void* p1 = self->field_368;
    void* p2 = self->field_370;
    if (p1 != p2) {
        void* p3 = p1;
        do {
            if (Unk_61c110(p3, a2, a3)) {
                Unk_61bfe0(p3, &l0, &l1, 0);
            }
            p3 = static_cast<u8*>(p3) + 0x48;
        } while (p2 != p3);
    }
    Unk_682dd0(&l1);
}
