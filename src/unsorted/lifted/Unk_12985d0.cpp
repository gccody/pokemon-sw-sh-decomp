// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_24ba4e0_Data_0_268_48 {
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
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0_268;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
    u8 _1c0[0xa8];
    Unk_24ba4e0_Data_0_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_268, 0x268);
struct Unk_24ba4e0_Data_0_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_268, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
bool Unk_135a1a0(Unk_239a418*, u64);
u64 Unk_129eee0(u64, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_12986e0(void*, u32);
void Unk_1298270(void*, u32);

// 0x71012985d0
u32 Unk_12985d0(u64 a0) {
    Unk_24ba4e0_Data_0_268* p0 = Unk_24ba4e0->field_268;
    u32 v0;
    u32 v1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p0->field_48)->vf2();
        v0 = 1;
        v1 = 0;
    } else {
        v0 = 1;
        v1 = 0;
    }
    do {
        Unk_24ba4e0_Data_0_268* p1 = Unk_24ba4e0->field_268;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p1->field_48)->vf2();
        }
        Unk_24ba4e0_Data_0_1b8* p2 = Unk_24ba4e0->field_1b8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p2->field_48)->vf2();
        }
        bool r0 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p2), Unk_129eee0(a0, v0));
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p2->field_48)->vf3();
        }
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p1->field_48)->vf3();
        }
        u32 v2 = r0;
        u32 v3 = v0 + 1;
        v0 = v3;
        v1 = v1 + v2;
    } while (v0 != 0xa);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p0->field_48)->vf3();
        return v1;
    }
    return v1;
}

// 0x71012994f0
void Unk_12994f0(void* a0, u32 a1) {
    Unk_12986e0(a0, a1);
    Unk_1298270(a0, 1);
}
