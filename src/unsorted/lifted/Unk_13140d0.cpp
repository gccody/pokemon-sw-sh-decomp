// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_67be10;
struct Unk_67be10_arg1;
struct Unk_23a0e68;
struct Unk_13140d0_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13140d0_S0, field_8, 0x8);
struct Unk_13140d0_S1 {
    u64 _0[0x2];
    u16 field_10;
    u8 _12[0x6];
};
PKMN_OFFSET_ASSERT(Unk_13140d0_S1, field_10, 0x10);
struct Unk_13140d0_S2 {
    u8 _0[0x12];
    u16 field_12;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_13140d0_S2, field_12, 0x12);
struct Unk_13140d0_Self {
    u64 _0[0x2e];
    void* field_170;
    u8 _178[0x20];
    u32 field_198;
    u8 _19c[0x4];
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13140d0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_13140d0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_13140d0_Self, field_1a0, 0x1a0);
struct Unk_2432ba8 {
    void Unk_137bb00(Unk_23a0e68*);
};
struct Unk_1314b50_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1314b50_S0, field_8, 0x8);
struct Unk_1314b50_S1 {
    u64 _0[0x2];
    u16 field_10;
    u8 _12[0x6];
};
PKMN_OFFSET_ASSERT(Unk_1314b50_S1, field_10, 0x10);
struct Unk_1314b50_S2 {
    u8 _0[0x12];
    u16 field_12;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1314b50_S2, field_12, 0x12);
struct Unk_1314b50_Self {
    u64 _0[0x2e];
    void* field_170;
    u8 _178[0x20];
    u32 field_198;
    u8 _19c[0x4];
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_1314b50_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1314b50_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1314b50_Self, field_1a0, 0x1a0);
struct Unk_24ba750_Data_0_8 {
    virtual void vf0();
};
struct Unk_24ba750_Data_0_10;
struct Unk_24ba750_Data_0 {
    u64 _0[0x1];
    Unk_24ba750_Data_0_8* field_8;
    Unk_24ba750_Data_0_10* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_24ba750_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24ba750_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24ba750_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24ba750_Data_0, field_20, 0x20);
struct Unk_24ba750_Data_0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
u64 Unk_1353b30(u64, u32);
void Unk_67be60_call(Unk_23a0e68*, const u16*);
void Unk_67be10_call(Unk_67be10*, const Unk_67be10_arg1*);
void Unk_1318510(void*);
extern Unk_24ba750_Data_0* Unk_24ba750;

// 0x71013140d0
void Unk_13140d0(void* a0, u32 a1, u64 a2, u32 a3) {
    Unk_13140d0_Self* self = static_cast<Unk_13140d0_Self*>(a0);
    u64 r0 = Unk_1353b30(a2, a3);
    void* p0 = self->field_170;
    Unk_67be60_call(static_cast<Unk_23a0e68*>(p0), reinterpret_cast<const u16*>(r0));
    u32 v0 = self->field_198;
    if (v0 <= a1) {
        return;
    }
    void* p1 = self->field_1a0;
    void* p2 = self->field_170;
    static_cast<Unk_13140d0_S0*>(p1)[a1].field_8 = 0;
    void* p3 = self->field_1a0;
    void* p4 = reinterpret_cast<void*>(
        *reinterpret_cast<u64*>(static_cast<u8*>(p3) + static_cast<u64>(a1) * 0x18));
    Unk_67be10_call(static_cast<Unk_67be10*>(p4), static_cast<const Unk_67be10_arg1*>(p2));
    void* p5 = self->field_1a0;
    static_cast<Unk_13140d0_S1*>(p5)[a1].field_10 = 0;
    void* p6 = self->field_1a0;
    Unk_13140d0_S2* p7 = &static_cast<Unk_13140d0_S2*>(p6)[a1];
    u16 v1 = p7->field_12;
    p7->field_12 = v1 & 0xfffe;
}

// 0x7101314b50
void Unk_1314b50(void* a0, u32 a1, void* a2) {
    Unk_1314b50_Self* self = static_cast<Unk_1314b50_Self*>(a0);
    static_cast<Unk_2432ba8*>(a2)->Unk_137bb00(static_cast<Unk_23a0e68*>(self->field_170));
    if (self->field_198 <= a1) {
        return;
    }
    void* p0 = self->field_1a0;
    void* p1 = self->field_170;
    static_cast<Unk_1314b50_S0*>(p0)[a1].field_8 = 0;
    Unk_67be10_call(reinterpret_cast<Unk_67be10*>(*reinterpret_cast<u64*>(
                        static_cast<u8*>(self->field_1a0) + static_cast<u64>(a1) * 0x18)),
                    static_cast<const Unk_67be10_arg1*>(p1));
    static_cast<Unk_1314b50_S1*>(self->field_1a0)[a1].field_10 = 0;
    Unk_1314b50_S2* p2 = &static_cast<Unk_1314b50_S2*>(self->field_1a0)[a1];
    p2->field_12 &= 0xfffe;
}

// 0x71013184b0
void Unk_13184b0(void* a0) {
    Unk_1318510(a0);
    Unk_24ba750_Data_0* p0 = Unk_24ba750;
    p0->field_8->vf0();
    p0->field_8 = nullptr;
    p0->field_10->vf3(p0->field_18, p0->field_20, 8);
    p0->field_18 = 0;
    p0->field_20 = 0;
    p0->field_10 = nullptr;
}
