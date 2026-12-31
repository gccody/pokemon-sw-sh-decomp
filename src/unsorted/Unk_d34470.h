#pragma once
// A step of a character's walk (Unk_d2eeb0_Walk is of its kind): it turns to a place, goes there
// with its steps on the ground, and turns to where it should face. Placeholder names: rename once
// the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "unsorted/Unk_23ef5a8.h"

// The walk's own object: its state, and the character.
struct Unk_d34470_Walk {
    void Unk_Go(u32 state) {
        field_60 = state;
        field_6a = false;
    }

    u8 _0[0x60];
    u32 field_60;
    u32 field_64;
    u8 field_68;
    bool field_69;  // whether it's over
    bool field_6a;
    Unk_23ef5a8_Owner* field_70;
};
PKMN_OFFSET_ASSERT(Unk_d34470_Walk, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_d34470_Walk, field_70, 0x70);

// A rotation or a place, copied whole.
struct Unk_d34470_Rotation {
    float32x4_t v;
};

// The leg a step is with, by its joints.
class Unk_23e4a40_Leg {
public:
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
    virtual void vf14(s32 joint);
    virtual void vf15(s32 joint);
    virtual void vf16(s32 joint);
    virtual void vf17();
    virtual void vf18();
    virtual s32 vf19();
};
struct Unk_cfa610_Model;
// The object that has the model.
class Unk_239ca40 {
public:
    u8 _0[0x350];
    Unk_cfa610_Model* field_350;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_350, 0x350);
// What keeps the leg where it stands.
class Unk_23e4a40 {
public:
    void Unk_SetHow(f32 how) { field_88 = how; }

    u8 _0[0x78];
    Unk_239ca40* field_78;
    Unk_23e4a40_Leg* field_80;
    f32 field_88;  // how much
    bool field_8c;
    float32x4_t field_90;  // where the leg stands
};
PKMN_OFFSET_ASSERT(Unk_23e4a40, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23e4a40, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23e4a40, field_90, 0x90);

// A vector without its height.
inline float32x4_t Unk_Flat(float32x4_t v) {
    v[1] = 0.0f;
    return v;
}

struct Unk_d34470_Turn;
struct Unk_d34470_Self {
    Unk_d34470_Turn* field_0;
};

u32 Unk_d34470(f32 angle,
               Unk_d34470_Self* self,
               const Unk_d34470_Rotation& from,
               const Unk_d34470_Rotation& to);

struct Unk_d34470_Turn {
    // Starts a turn, if it's one of 15 degrees or more: to which side it is, or 0.
    u32 Unk_TurnTo(const Unk_d34470_Rotation& from, const Unk_d34470_Rotation& to) {
        Unk_d34470_Self self = {this};
        return Unk_d34470(0.261799395f, &self, from, to);
    }
    // Starts to go to the place, from where the character is.
    void Unk_Start() {
        field_40 = Unk_Flat(field_8->field_70->field_b0);
        field_50 = reinterpret_cast<const Unk_d34470_Rotation&>(field_90);
    }
    void Unk_Face(Unk_23ef5a8_Owner* owner) const {
        reinterpret_cast<Unk_d34470_Rotation&>(owner->field_a0) = field_20;
        owner->field_c0 = true;
    }

    u8 _0[8];
    Unk_d34470_Walk* field_8;
    Unk_d34470_Rotation field_10;  // what it turns from
    Unk_d34470_Rotation field_20;  // what it turns to
    u32 field_30;                  // to which side: 0 for no turn
    u32 field_34;                  // the frames of its state
    f32 field_38;                  // by how many degrees
    f32 field_3c;                  // for how many frames
    float32x4_t field_40;          // where it starts
    Unk_d34470_Rotation field_50;  // where it goes
    bool field_60;
    bool field_61;
    float32x4_t field_70;
    Unk_d34470_Rotation field_80;  // the rotation it starts with
    float32x4_t field_90;
    bool field_a0;                 // whether it turns at the end
    Unk_d34470_Rotation field_b0;  // the rotation it ends with
    f32 field_c0;                  // how fast its motion plays
    f32 field_c4;                  // how far a frame goes; 0 to go as far as the motion does
    bool field_c8;
    bool field_c9;
    f32 field_cc;  // how far it goes slowest at the start
    f32 field_d0;  // over how far it gets faster
    f32 field_d4;  // the same two at the end
    f32 field_d8;
    f32 field_dc;
    f32 field_e0;   // from which part of the turn to one side it goes, too
    f32 field_e4;   // and to the other
    f32 field_e8;   // how far a frame goes then: at first
    f32 field_ec;   // and at last
    f32 field_f0;   // how much the leg stands still
    f32 field_f4;   // the smallest turn, in degrees
    f32 field_f8;   // the largest
    s32 field_fc;   // the frames the smallest takes
    s32 field_100;  // and the largest
    f32 field_104;
    Unk_23e4a40* field_108;
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_d34470_Turn, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d34470_Turn, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_d34470_Turn, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d34470_Turn, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d34470_Turn, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d34470_Turn, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d34470_Turn, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_d34470_Turn, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_d34470_Turn, field_110, 0x110);
