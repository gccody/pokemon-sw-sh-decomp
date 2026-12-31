// Scope: common
// A node's property for one of its instances: given a value over time.
// Written from the executable. Placeholder names.
#include "Unk_237ff98.h"
#include "Unk_3babc0.h"

// What starts a change of a value over time.
struct Unk_3bdd90_Params {
    void* field_0;  // whose value it is
    u64 field_8;  // which one
    f32 field_10;  // from
    f32 field_14;  // to
    u32 field_18;  // time
    u32 field_1c;  // curve
    bool field_20;
    bool field_21;
    bool field_22;

    Unk_3bdd90_Params(void* target, u64 prop, f32 from, f32 to, u32 time, u32 curve, bool a7, bool a8, bool a9)
        : field_0(target), field_8(prop), field_10(from), field_14(to), field_18(time), field_1c(curve),
          field_20(a7), field_21(a8), field_22(a9) {}
};

// Defined in Unk_3a65f0.cpp: the values of an instance.
struct Unk_3a65f0_T {
    void* field_0;
    void* field_8;
    void* field_10;  // the game object
};

struct Unk_3bdca0;
struct Unk_3bd6b0;
Unk_3bd6b0* Unk_3bdd90(Unk_3bdca0* self, Unk_3bdd90_Params* params, bool paused, u32 kind);
Unk_PropValue16* Unk_3a65f0(void* a0, u32 prop, f32 value);
void Unk_3a6750(Unk_3a65f0_T* self, u32 prop, bool done, f32 value);
void Unk_3a4eb0(void* self, u32 param, const Unk_3babc0_Key& key, f32 value, f32 change);
extern const bool Unk_1b1d76c[];

// 0x71003831c0: mode 1 has a value that includes the node's own one, mode 2
// a change of the one there is; any other takes it back to 0.
void Unk_3831c0(Unk_2382098* self, void* target, u32 prop, f32 value, u32 mode, u32 curve, u32 time) {
    Unk_PropValue16* p = Unk_3a65f0(target, prop, 0.0f);
    if (p == nullptr)
        return;
    if (p->field_8 != nullptr) {
        if (mode == 1)
            value -= self->GetProp(prop).f;
        Unk_3be290(Unk_24bbbe8, static_cast<Unk_3bd6b0*>(p->field_8), prop, value, time,
                   curve, mode);
        return;
    }
    f32 from = p->field_0;
    f32 to = 0.0f;
    switch (mode) {
    case 1:
        to = value - self->GetProp(prop).f;
        break;
    case 2:
        to = from + value;
        break;
    }
    if (time != 0 && from != to) {
        Unk_3bdd90_Params params(target, prop, from, to, time, curve, Unk_1b1d76c[prop], true, false);
        p->field_8 = Unk_3bdd90(static_cast<Unk_3bdca0*>(Unk_24bbbe8), &params, true, 0);
    } else {
        p->field_0 = to;
        Unk_3a4eb0(reinterpret_cast<u8*>(self) + 0x40, Unk_1b1d654[prop],
                   Unk_3babc0_Key(static_cast<Unk_3a65f0_T*>(target)->field_10), p->field_0, p->field_0 - from);
    }
}

// 0x7100383410: takes the property 0xb to a value.
void Unk_383410(Unk_2382098* self, void* a1, u32 curve, u32 time, f32 value) {
    Unk_PropValue16* p = Unk_3a65f0(a1, 0xb, 1.0f);
    if (p == nullptr)
        return;
    if (p->field_8 != nullptr) {
        Unk_3be290(Unk_24bbbe8, static_cast<Unk_3bd6b0*>(p->field_8), 0xb, value, time,
                   curve, 0);
    } else if (time != 0) {
        Unk_3bdd90_Params params(a1, 0xb, p->field_0, value, time, curve, false, true, false);
        p->field_8 = Unk_3bdd90(static_cast<Unk_3bdca0*>(Unk_24bbbe8), &params, true, 0);
    } else {
        Unk_3a6750(static_cast<Unk_3a65f0_T*>(a1), 0xb, true, value);
    }
}
