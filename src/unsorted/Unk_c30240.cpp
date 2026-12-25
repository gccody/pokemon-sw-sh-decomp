// Scope: common
#include <types.h>
struct Unk_14aaec0_Parts;
struct Unk_Table;
struct Unk_b6f8c0;
struct Unk_c262e0;
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_c30240_Self_5d0;
struct Unk_c30240_Self_5f0;
struct Unk_c30240_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_c30240_Self_5d0* field_5d0;
    u32 field_5d8;
    u32 field_5dc;
    u8 _5e0[0x10];
    Unk_c30240_Self_5f0* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_c30240_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c30240_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_c30240_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c30240_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_c30240_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_c30240_Self, field_5f0, 0x5f0);
struct Unk_c30240_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c30240_Local38, field_0, 0x0);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_c30240_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c30240_S0, field_10, 0x10);
struct Unk_c30240_Self_5d0_278 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_c30240_Self_5d0_278, field_58, 0x58);
struct Unk_c30240_Self_5d0 {
    u64 _0[0x4f];
    Unk_c30240_Self_5d0_278* field_278;
    u32* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c30240_Self_5d0, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_c30240_Self_5d0, field_280, 0x280);
struct Unk_c30240_S1 {
    Unk_c30240_S0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c30240_S1, field_0, 0x0);
struct Unk_c30240_Self_5f0 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_c30240_Self_5f0, field_e0, 0xe0);
bool Unk_c213f0(const Unk_Table*, const Unk_b6f8c0&);
void* Unk_c21040(const u64&, const u8&);
void Unk_1500c40(u64);
s32 Unk_c21aa0(const u32&);
void Unk_c30910(void*, void*);
void* Unk_c26310(void*, void*);
void Unk_c262e0_call(Unk_c262e0*, void*);
void Unk_c30dd0(void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_c2ddb0(void*, void*);
void Unk_c2db80(void*, void*);
void Unk_c2ec20(void*, void*, void*);
bool Unk_c218d0(const u32&);

inline void Unk_c30240_Mark(void* parts) {
    u64 key = 0x59ee533072e36b31;
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(parts), key)->field_58 |= 1;
}

inline bool Unk_c30240_Is(Unk_c30240_Self* self, Unk_c30240_S0* p1) {
    if (self->field_5dc == 0xb) {
        u8 kind = self->field_5d0->field_278->field_58;
        return Unk_c213f0(static_cast<const Unk_Table*>(Unk_c21040(p1->field_10, kind)),
                          *reinterpret_cast<Unk_b6f8c0*>(&self->field_5d0->field_278->field_58));
    }
    s32 at = Unk_c21aa0(self->field_5dc);
    return reinterpret_cast<u64*>(reinterpret_cast<u8*>(self->field_5d0->field_278) + 0x60)[at] ==
           p1->field_10;
}

// 0x7100c30240
void Unk_c30240(void* a0, u32 a1) {
    Unk_c30240_Self* self = static_cast<Unk_c30240_Self*>(a0);
    Unk_c30240_Self_5d0* p0 = self->field_5d0;
    u32 v0 = *p0->field_280;
    if (v0 == 1) {
        Unk_c30240_S0* p1 = static_cast<Unk_c30240_S1*>(self->field_5f0->field_e0)[a1].field_0;
        void* p2 = &self->field_5dc;
        if (!Unk_c30240_Is(self, p1)) {
            void* p5;
            if (self->field_5dc == 0xb) {
                void* p4 = &p1->field_10;
                u8 kind = self->field_5d0->field_278->field_58;
                void* r1 = Unk_c21040(*static_cast<u64*>(p4), kind);
                Unk_c30910(Unk_c26310(self->field_5d0->field_278, r1), r1);
                p5 = r1;
            } else {
                Unk_c262e0_call(reinterpret_cast<Unk_c262e0*>(self->field_5d0->field_278), p1);
                p5 = nullptr;
            }
            Unk_c30dd0(self);
            void* p6 = self->field_2b0;
            if (self->field_5dc == 0xb) {
                u64 key = 0x59ee533072e36b31;
                Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p6), key)->field_58 |= 1;
                Unk_c2ddb0(self, p5);
            } else {
                u64 key = 0x59ee533072e36b31;
                Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p6), key)->field_58 |= 1;
                Unk_c2db80(self, p1);
            }
            Unk_c30240_Local38 l0;
            l0.field_0 = 0;
            Unk_c2ec20(self, &l0,
                       Unk_Temporary(static_cast<bool>(Unk_c218d0(*static_cast<u32*>(p2)))));
        }
        u64 v4 = self->field_4c0;
        if (v4 == 0) {
            return;
        }
        Unk_1500c40(v4);
        return;
    }
    if (v0 != 2) {
        return;
    }
    self->field_5d8 = 3;
}
