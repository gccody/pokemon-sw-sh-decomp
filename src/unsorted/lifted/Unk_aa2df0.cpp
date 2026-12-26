// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_5cfaf0_Name;
struct Unk_ab1ad0;
inline u32 Unk_BoxSlot(u64 at, u32* column, u32* row) {
    u32 x = static_cast<u32>(at);
    u32 y = static_cast<u32>(at >> 0x20);
    if (y < 2) {
        return 2;
    }
    if (x == 0) {
        if (static_cast<s32>(y - 2) < 6) {
            *column = 0;
            *row = y - 2;
            return 1;
        }
        return 2;
    }
    if (y - 2 < 5) {
        *column = x;
        *row = y - 2;
        return 0;
    }
    return 2;
}
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aa2df0_Local60 {
    u32 field_0;
    u8 _4[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_aa2df0_Local60, field_0, 0x0);
struct Unk_aa2df0_Self {
    u64 _0[0x20];
    u8 field_100[0x4e8];
    void* field_5e8;
    void* field_5f0;
    u8 _5f8[0x1c];
    u32 field_614;
    u8 _618[0xc];
    u16 field_624;
};
PKMN_OFFSET_ASSERT(Unk_aa2df0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_aa2df0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_aa2df0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_aa2df0_Self, field_614, 0x614);
PKMN_OFFSET_ASSERT(Unk_aa2df0_Self, field_624, 0x624);
struct Unk_aa2df0_Local60_;
struct Unk_5cfad0_Literal {
    Unk_aa2df0_Local60_ Unk_5cfad0() const;
};
struct Unk_aa2df0_Local60__18;
struct Unk_aa2df0_Local60_ {
    u64 _0[0x3];
    Unk_aa2df0_Local60__18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_aa2df0_Local60_, field_18, 0x18);
struct Unk_aa2df0_Local60__18_48 {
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
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_ab1ad0_Result {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ab1ad0_Result, field_4, 0x4);
struct Unk_aa2df0_Local60__18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aa2df0_Local60__18, field_48, 0x48);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
u32 Unk_1354890_getField56e(const Unk_1354890*);
u32 Unk_aaf5d0(u32, u32, u32);
bool Unk_1354400(void*, u32);
void Unk_1502120(const Unk_5cfaf0_Name&);
struct Unk_ab0c80_Self;
void Unk_ab2d40(Unk_ab0c80_Self*, u32, u32, u32, bool);
bool Unk_aa8470(void*, u32, u32, u32);
void Unk_aaf5f0(u32, u32, void*, void*);
void Unk_ab11a0(Unk_ab0c80_Self*, u32, u8, u32, u32, u32, u32);
bool Unk_ab16d0(Unk_ab0c80_Self*, u32, u32, u32);
u64 Unk_aac6b0_call(void*, u32, u32, u32);
void Unk_ab0d70(Unk_ab0c80_Self*, u64, u32, u32, bool);
void Unk_ab2e90(Unk_ab0c80_Self*, u32, u32, u32);
void Unk_ab2a10(u64, bool);
Unk_ab1ad0_Result* Unk_ab1ad0_get(const Unk_ab1ad0*);
void Unk_aa2ca0(void*, u32, u32, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_5cfad0_Literal Unk_23c8348 __attribute__((visibility("hidden")));

// 0x7100aa2df0
bool Unk_aa2df0(void* a0) {
    Unk_aa2df0_Self* self = static_cast<Unk_aa2df0_Self*>(a0);
    u32 l1;
    u32 l0;
    Unk_aa2df0_Local60 l4;
    u32 l3;
    u32 v0;
    u32 v1;
    Unk_24ba5a8_Data_0_90* p0;
    Unk_24ba4e0_Data_0_228* p1;
    u32 r0;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    Unk_24ba5a8_Data_0_90* p2;
    Unk_24ba4e0_Data_0_228* p3;
    Unk_aa2df0_Local60__18* p4;
    void* p5;
    u64 r1;
    void* p6;
    u32 v8;
    switch (Unk_BoxSlot(Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(Unk_e840a0(
                            reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel"))),
                        &l0, &l1)) {
        case 0: {
            v0 = l0;
            v1 = l1;
            p0 = Unk_24ba5a8->field_90;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
            }
            p1 = Unk_24ba4e0->field_228;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf2();
            }
            r0 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1));
            if (p1 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
            }
            if (p0 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
            }
            v2 = r0;
            v3 = Unk_aaf5d0(0, v0 - 1, v1);
        label0:;
            v4 = v3;
            v5 = v2;
            break;
        }
        case 1: {
            v6 = l1;
            v7 = self->field_614;
            v2 = v7;
            v3 = Unk_aaf5d0(1, 0, v6);
            goto label0;
        }
        default: {
            v4 = static_cast<u32>(-1);
            v5 = static_cast<u32>(-1);
            break;
        }
    }
    p2 = Unk_24ba5a8->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
    }
    p3 = Unk_24ba4e0->field_228;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p3->field_48)->vf2();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
    }
    if (Unk_1354400(p3, v5 - 1)) {
        {
            Unk_aa2df0_Local60_ l2 = (&Unk_23c8348)->Unk_5cfad0();
            Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l2));
            p4 = l2.field_18;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_aa2df0_Local60__18_48*>(&p4->field_48)->vf3();
                l2.field_18 = nullptr;
            }
        }
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p3->field_48)->vf3();
        }
        return false;
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p3->field_48)->vf3();
    }
    p5 = self->field_5f0;
    Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p5), 3, v4, Unk_aa8470(self, 1, v5, v4) ? 0 : 2,
               false);
    l3 = 0;
    l4.field_0 = 0;
    Unk_aaf5f0(1, v4, &l4, &l3);
    Unk_ab11a0(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 1, static_cast<u8>(v5), l4.field_0,
               l3, 1, 1);
    if (Unk_ab16d0(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 1, v5, v4)) {
        r1 = Unk_aac6b0_call(self->field_5e8, 1, v5, v4);
        if (r1 != 0) {
            Unk_ab0d70(static_cast<Unk_ab0c80_Self*>(self->field_5f0), r1, 3, v4, false);
            p6 = self->field_5f0;
            Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p6), 3, v4,
                       Unk_aa8470(self, 1, v5, v4) ? 0 : 2, true);
            Unk_ab2e90(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 3, v4, 0);
        }
    }
    Unk_ab2a10(reinterpret_cast<u64>(self->field_5f0), false);
    v8 = Unk_ab1ad0_get(static_cast<const Unk_ab1ad0*>(self->field_5f0))->field_4;
    Unk_aa2ca0(self, static_cast<u8>(v8), v8 >> 0xe & 0x3f, true);
    self->field_624 = -2;
    return true;
}
