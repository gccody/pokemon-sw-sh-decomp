// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_23f4760;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_126cfb0_Self_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126cfb0_Self_528;
struct Unk_126cfb0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0xf0];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x270];
    Unk_126cfb0_Self_528* field_528;
    u8 _530[0x120];
    Unk_126cfb0_Self_528* field_650;
};
PKMN_OFFSET_ASSERT(Unk_126cfb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_126cfb0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_126cfb0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_126cfb0_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_126cfb0_Self, field_650, 0x650);
struct Unk_8f3180_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_8f3180_Result, field_58, 0x58);
struct Unk_2428660_Data {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_2428660_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2428660_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2428660_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2428660_Data, field_18, 0x18);
struct Unk_2428620_Data {
    void* field_0;
    u8 _8[0x8];
    void* field_10;
    u8 _18[0x8];
    void* field_20;
    u8 _28[0x8];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_2428620_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2428620_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2428620_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2428620_Data, field_30, 0x30);
struct Unk_24285a0_Data {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_24285a0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24285a0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24285a0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24285a0_Data, field_18, 0x18);
struct Unk_126cfb0_Self_528_180;
struct Unk_126cfb0_Self_528 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x130];
    Unk_126cfb0_Self_528_180* field_180;
};
PKMN_OFFSET_ASSERT(Unk_126cfb0_Self_528, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_126cfb0_Self_528, field_180, 0x180);
struct Unk_126cfb0_Self_528_180 {
    u64 _0[0x7a];
    u8 field_3d0[0x3d0];
    u8 field_7a0[0x3d0];
    u8 field_b70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_126cfb0_Self_528_180, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_126cfb0_Self_528_180, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_126cfb0_Self_528_180, field_b70, 0xb70);
void Unk_e806b0(Unk_23f4660*, bool, bool);
Unk_8f3180_Result* Unk_8f3180(void*, void*);
void Unk_14ba7b0(void*, u64, u64, u32);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_e83ac0(void*, const char*, void*, u32);
extern Unk_2428660_Data Unk_2428660;
extern Unk_2428620_Data Unk_2428620;
extern Unk_24285a0_Data Unk_24285a0;
extern u8 Unk_1f1ebc4 __attribute__((visibility("hidden")));

// 0x710126cfb0
void Unk_126cfb0(void* a0) {
    Unk_126cfb0_Self* self = static_cast<Unk_126cfb0_Self*>(a0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
    Unk_126cfb0_Self_528* p0 = self->field_528;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_126cfb0_Self_528_48*>(&p0->field_48)->vf2();
    }
    Unk_126cfb0_Self_528* p1 = self->field_650;
    void* p2 = self->field_100;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_126cfb0_Self_528_48*>(&p1->field_48)->vf3();
        self->field_650 = nullptr;
    }
    self->field_650 = p0;
    void* p3 = Unk_2428660.field_0;
    void* p4 = self->field_2b0;
    u64 v0 = Unk_Hash(static_cast<const char*>(p3));
    u64 l0;
    l0 = v0;
    Unk_8f3180_Result* r0 = Unk_8f3180(p4, &l0);
    Unk_126cfb0_Self_528* p5 = self->field_650;
    u64 v1 = self->field_8;
    Unk_126cfb0_Self_528_180* p6 = p5->field_180;
    Unk_14ba7b0(p6, v1, reinterpret_cast<u64>(r0), 0);
    r0->field_58_0 = false;
    void* p7 = Unk_2428620.field_0;
    Unk_e833a0(static_cast<Unk_23f4760*>(p2), static_cast<const char*>(p7));
    void* p8 = Unk_24285a0.field_0;
    Unk_e83ac0(p2, static_cast<const char*>(p8), &Unk_1f1ebc4, 0xa);
    void* p9 = Unk_2428660.field_8;
    void* p10 = self->field_2b0;
    u64 v2 = Unk_Hash(static_cast<const char*>(p9));
    l0 = v2;
    Unk_8f3180_Result* r1 = Unk_8f3180(p10, &l0);
    Unk_126cfb0_Self_528* p11 = self->field_650;
    Unk_126cfb0_Self_528_180* p12 = p11->field_180;
    u64 v3 = self->field_8;
    Unk_14ba7b0(p12->field_3d0, v3, reinterpret_cast<u64>(r1), 0);
    r1->field_58_0 = false;
    void* p13 = Unk_2428620.field_10;
    Unk_e833a0(static_cast<Unk_23f4760*>(p2), static_cast<const char*>(p13));
    void* p14 = Unk_24285a0.field_8;
    Unk_e83ac0(p2, static_cast<const char*>(p14), &Unk_1f1ebc4, 0xa);
    void* p15 = Unk_2428660.field_10;
    void* p16 = self->field_2b0;
    u64 v4 = Unk_Hash(static_cast<const char*>(p15));
    l0 = v4;
    Unk_8f3180_Result* r2 = Unk_8f3180(p16, &l0);
    Unk_126cfb0_Self_528* p17 = self->field_650;
    Unk_126cfb0_Self_528_180* p18 = p17->field_180;
    u64 v5 = self->field_8;
    Unk_14ba7b0(p18->field_7a0, v5, reinterpret_cast<u64>(r2), 0);
    r2->field_58_0 = false;
    void* p19 = Unk_2428620.field_20;
    Unk_e833a0(static_cast<Unk_23f4760*>(p2), static_cast<const char*>(p19));
    void* p20 = Unk_24285a0.field_10;
    Unk_e83ac0(p2, static_cast<const char*>(p20), &Unk_1f1ebc4, 0xa);
    void* p21 = Unk_2428660.field_18;
    void* p22 = self->field_2b0;
    u64 v6 = Unk_Hash(static_cast<const char*>(p21));
    l0 = v6;
    Unk_8f3180_Result* r3 = Unk_8f3180(p22, &l0);
    Unk_126cfb0_Self_528* p23 = self->field_650;
    Unk_126cfb0_Self_528_180* p24 = p23->field_180;
    u64 v7 = self->field_8;
    Unk_14ba7b0(p24->field_b70, v7, reinterpret_cast<u64>(r3), 0);
    r3->field_58_0 = false;
    void* p25 = Unk_2428620.field_30;
    Unk_e833a0(static_cast<Unk_23f4760*>(p2), static_cast<const char*>(p25));
    void* p26 = Unk_24285a0.field_18;
    Unk_e83ac0(p2, static_cast<const char*>(p26), &Unk_1f1ebc4, 0xa);
}
