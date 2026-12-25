#pragma once
// What slot 77 of two classes on Unk_23dcdd0 does (vtables 0x71023e8968 and
// 0x71023ec030): the animation parameter "NPC_RunWalkRate" follows how fast the
// object goes; and what 0x7100d47a10 has of the same code. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "unsorted/Unk_d0c0.h"
struct Unk_23a8158;
struct Unk_27771c8;

struct Unk_d17c20_Model {
    u8 _0[0x78];
    Unk_23a8158* field_78;
};
struct Unk_23d19d8 {
    u8 _0[0xc0];
    Unk_d17c20_Model* field_c0;
};

template <typename>
struct Unk_59bee0_Tag {
    u64 _0;
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_793fb0(Unk_23a8158*, u64, f32, u32);
extern u8 Unk_27d9bd0;

struct Unk_d17c20_Flag {
    u8 field_0;
};

// Unk_23dcdd0's slots up to 56, and what follows its own fields.
class Unk_d17c20_Self {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual f32 vf47(const void* name, f32 none);
    virtual void vf48();
    virtual u32 vf49(const void* name, u32 none);
    virtual void vf50(const void* name, u32 value);
    virtual bool vf51(const void* name, u32 arg);
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual f32 vf56(const Unk_d17c20_Flag& name, f32 none);

    // The speed, 1 for a walk: of the motion it's told to play, or of the one
    // it plays.
    f32 Unk_Speed() { return field_43c.field_0 ? vf56(field_43c, 0.0f) : vf47(&Unk_27d9bd0, 0.0f); }

    u8 _8[0x43c - 8];
    Unk_d17c20_Flag field_43c;
};
PKMN_OFFSET_ASSERT(Unk_d17c20_Self, field_43c, 0x43c);

inline f32 Unk_Clamp(f32 value, f32 min, f32 max) {
    return value < min ? min : (value > max ? max : value);
}

inline f32 Unk_Lerp(f32 from, f32 to, f32 at) {
    return from + Unk_Clamp(at, 0.0f, 1.0f) * (to - from);
}

inline Unk_23d19d8* Unk_FindMotion(Unk_d17c20_Self* self) {
    Unk_59bee0_Tag<Unk_23d19d8> tag;
    return Unk_59bee0(reinterpret_cast<Unk_27771c8*>(self), tag);
}

inline void Unk_SetParameter(Unk_23a8158* motion, const Unk_5cfaf0_Name& name, f32 value) {
    Unk_793fb0(motion, reinterpret_cast<u64>(&name), value, 0);
}

inline void Unk_SetRunWalkRate(Unk_d17c20_Self* self, f32& last) {
    f32 rate = Unk_Lerp(0.0f, 100.0f, self->Unk_Speed() - 1.0f);
    if (rate == last)
        return;
    last = rate;
    if (Unk_23d19d8* found = Unk_FindMotion(self)) {
        Unk_SetParameter(found->field_c0->field_78, "NPC_RunWalkRate", rate);
    }
}
