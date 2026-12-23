// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_14758f0_Self_5e0;
struct Unk_14758f0_Self_678;
struct Unk_243e198 {
    void Unk_14758f0();
    u64 _0[0xba];
    void* field_5d0;
    u8 _5d8[0x8];
    Unk_14758f0_Self_5e0* field_5e0;
    u64 field_5e8;
    void* field_5f0;
    void* field_5f8;
    void* field_600;
    u8 _608[0x70];
    Unk_14758f0_Self_678* field_678;
    u32 field_680;
    u8 _684[0x4];
    u64 field_688;
};
PKMN_OFFSET_ASSERT(Unk_243e198, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_243e198, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_243e198, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_243e198, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_243e198, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_243e198, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_243e198, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_243e198, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_243e198, field_688, 0x688);
struct Unk_14758f0_Self_678 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14758f0_Self_678, field_58, 0x58);
struct Unk_14758f0_Self_5e0 {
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
};
u16 Unk_1459e00(void*, u32);
void Unk_14e1a00(void*, bool);
void Unk_14e1a30(u64, bool);
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x71014758f0
void Unk_243e198::Unk_14758f0() {
    field_688 = 0;
    if (Unk_1459e00(field_5d0, field_680) != 0) {
        Unk_14e1a00(field_5e0, 1);
        field_5e0->vf10();
        Unk_14e1a30(field_5e8, 1);
        Unk_14e1a00(field_5f0, 1);
        Unk_14e1a00(field_5f8, 1);
        Unk_14e1a00(field_600, 1);
        field_678->field_58_0 = false;
        Unk_e80580(reinterpret_cast<u64>(this), 1, 1);
    } else {
        Unk_14e1a00(field_5f0, 1);
        Unk_14e1a00(field_5f8, 1);
        Unk_14758f0_Self_678* p0 = field_678;
        p0->field_58 |= 1;
        Unk_e80580(reinterpret_cast<u64>(this), 1, 1);
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(this), false);
}
