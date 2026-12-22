// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12eadc0_Self_0_5e8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_12eadc0_Self_0_5e8, field_58, 0x58);
struct Unk_12eadc0_Self_0 {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x110];
    u32* field_5d8;
    void* field_5e0;
    Unk_12eadc0_Self_0_5e8* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_12eadc0_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12eadc0_Self_0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12eadc0_Self_0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12eadc0_Self_0, field_5e8, 0x5e8);
bool Unk_12d3d90(void*);
bool Unk_14e68e0(void*);
void Unk_14e69a0(void*);
void Unk_14e67f0(void*);
u64 Unk_1500c40(u64);

// 0x71012eadc0
u64 Unk_12eadc0(void* a0) {
    Unk_12eadc0_Self_0** self = static_cast<Unk_12eadc0_Self_0**>(a0);
    Unk_12eadc0_Self_0* p0 = *self;
    u32* p1 = p0->field_5d8;
    bool r0 = Unk_12d3d90(p1);
    if (!r0 && *p0->field_5d8 != 1) {
        void* p2 = p0->field_5e0;
        bool r1 = Unk_14e68e0(p2);
        void* p3 = p0->field_5e0;
        if (r1) {
            Unk_14e69a0(p3);
        } else {
            Unk_14e67f0(p3);
            void* p4 = p0->field_5e0;
            Unk_14e69a0(p4);
            u64 v0 = p0->field_4c0;
            if (v0 != 0) {
                Unk_1500c40(v0);
            }
            Unk_12eadc0_Self_0_5e8* p5 = p0->field_5e8;
            u8 v1 = p5->field_58;
            p5->field_58 = v1 & 0xfe;
        }
    }
    u64 v2 = p0->field_4c0;
    if (v2 != 0) {
        return Unk_1500c40(v2);
    }
    return v2;
}
