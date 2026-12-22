// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e65c70_Local40;
struct Unk_5cfad0_Literal {
    Unk_e65c70_Local40 Unk_5cfad0() const;
};
struct Unk_e65c70_Local40_18;
struct Unk_e65c70_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_e65c70_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e65c70_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e65c70_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e65c70_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e65c70_Local40, field_18, 0x18);
struct Unk_e65c70_Self_0_608 {
    u64 _0[0x24];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    Unk_e65c70_Local40_18* field_138;
};
PKMN_OFFSET_ASSERT(Unk_e65c70_Self_0_608, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_e65c70_Self_0_608, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_e65c70_Self_0_608, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e65c70_Self_0_608, field_138, 0x138);
struct Unk_e65c70_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_e65c70_Self_0 {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x128];
    void* field_5f0;
    u8 _5f8[0x10];
    Unk_e65c70_Self_0_608* field_608;
    u8 _610[0x1b0];
    u8 field_7c0;
};
PKMN_OFFSET_ASSERT(Unk_e65c70_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_e65c70_Self_0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_e65c70_Self_0, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_e65c70_Self_0, field_7c0, 0x7c0);
struct Unk_e65c70_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e65c70_Local40_18, field_48, 0x48);
bool Unk_14e68e0(void*);
void Unk_14e69a0(void*);
u64 Unk_e65420(void*);
u64 Unk_1500c40(u64);
extern Unk_5cfad0_Literal Unk_23f2c90 __attribute__((visibility("hidden")));

// 0x7100e65c70
u64 Unk_e65c70(void* a0) {
    Unk_e65c70_Self_0** self = static_cast<Unk_e65c70_Self_0**>(a0);
    Unk_e65c70_Self_0* p0 = *self;
    if (p0->field_7c0 != 0) {
        if (Unk_14e68e0(p0->field_5f0)) {
            Unk_14e69a0(p0->field_5f0);
            Unk_e65c70_Self_0_608* p1 = p0->field_608;
            Unk_e65c70_Local40 l0 = (&Unk_23f2c90)->Unk_5cfad0();
            u64 v0 = l0.field_0;
            u64 v1 = l0.field_8;
            u64 v2 = l0.field_10;
            Unk_e65c70_Local40_18* p2 = l0.field_18;
            p1->field_120 = v0;
            p1->field_128 = v1;
            p1->field_130 = v2;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_e65c70_Local40_18_48*>(&p2->field_48)->vf2();
            }
            Unk_e65c70_Local40_18* p3 = p1->field_138;
            p1->field_138 = p2;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_e65c70_Local40_18_48*>(&p3->field_48)->vf3();
            }
            Unk_e65c70_Local40_18* p4 = l0.field_18;
            if (p4 == nullptr) {
                return 0;
            }
            u64 r0 = reinterpret_cast<Unk_e65c70_Local40_18_48*>(&p4->field_48)->vf3();
            l0.field_18 = nullptr;
            return r0;
        }
        return Unk_e65420(p0);
    }
    u64 v3 = p0->field_4c0;
    if (v3 == 0) {
        return 0;
    }
    return Unk_1500c40(v3);
}
