// Scope: common
// What the battle's main module holds at +0x758 (Unk_7c4810.cpp): plays a battle
// back with the others who watch it. Placeholder names: rename once the classes
// are known.
#include "battle/battle_engine/Unk_7c2d80.h"

struct Unk_8aea60;
struct Unk_8af080;
struct Unk_8af850;
struct Unk_8af860_Self;
struct Unk_8afc30;
struct Unk_8afc40_Self;
struct Unk_8b0010;
struct Unk_8b0380;
struct Unk_8b0390;
struct Unk_8b0390_arg1;
struct Unk_8b0390_arg2;
void Unk_8ae0c0(void* self);
void Unk_8aea60_call(const Unk_8aea60* self);
bool Unk_8aeed0(void* self);
bool Unk_8af080_check(const Unk_8af080* self);
bool Unk_8af090(void* self);
bool Unk_8af100(void* self, void* arg1);
bool Unk_8af850_check(const Unk_8af850* self);
bool Unk_8af860(Unk_8af860_Self* self);
bool Unk_8afc30_check(const Unk_8afc30* self);
bool Unk_8afc40(Unk_8afc40_Self* self);
bool Unk_8b0010_check(const Unk_8b0010* self);
bool Unk_8b0020(void* self, u32 arg1, void* arg2, u64 arg3);
void Unk_8b0380_clearField3450(Unk_8b0380* self);
bool Unk_8b0390_update(const Unk_8b0390* self, Unk_8b0390_arg1* arg1, Unk_8b0390_arg2* arg2);
bool Unk_8b0a00(void* self, u32 arg1, u32 arg2);
void Unk_8b14e0(void* self, void* arg1);

struct Unk_8ad6a0_Self {
    bool Unk_IsOn() const { return field_60->field_b28 & 0x10; }
    template <class T>
    T* Unk_Get() const {
        return static_cast<T*>(field_80);
    }

    u8 _0[0x60];
    const Unk_7c2d80_Setup* field_60;
    u8 field_68[0x18];
    void* field_80;
    u8 _88[0xa0 - 0x88];
    u8 field_a0[0x400];
    u64 field_4a0;
    u32 field_4a8;
    u8 _4ac[0x2530 - 0x4ac];
    u32 field_2530;
    u32 field_2534;
    u8 _2538[0x253c - 0x2538];
    u32 field_253c;
    u32 field_2540;
    u8 _2544;
    bool field_2545;
    bool field_2546;
    bool field_2547;
    u8 _2548;
    bool field_2549;
};
PKMN_OFFSET_ASSERT(Unk_8ad6a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8ad6a0_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_8ad6a0_Self, field_2530, 0x2530);
PKMN_OFFSET_ASSERT(Unk_8ad6a0_Self, field_2540, 0x2540);
PKMN_OFFSET_ASSERT(Unk_8ad6a0_Self, field_2549, 0x2549);

static inline bool Unk_8ad6a0_Read(const Unk_8ad6a0_Self* self, u32 kind, u32* value) {
    u32 found;
    return Unk_8b0390_update(self->Unk_Get<Unk_8b0390>(),
                             reinterpret_cast<Unk_8b0390_arg1*>(&found),
                             reinterpret_cast<Unk_8b0390_arg2*>(value)) &&
           found == kind;
}

// The step stays as it is.
static const u32 Unk_8ad6a0_None = 0xffffffff;

// 0x71008ad6a0
// NON_MATCHING: the choice between steps 7 and 3 is a branch in the original.
void Unk_8ad6a0(void* arg) {
    Unk_8ad6a0_Self* self = static_cast<Unk_8ad6a0_Self*>(arg);
    Unk_8aea60_call(self->Unk_Get<Unk_8aea60>());
    u32 next = Unk_8ad6a0_None;
    switch (self->field_2530) {
        case 0:
            Unk_8ae0c0(self->field_80);
            next = 1;
            break;
        case 1:
            if (Unk_8af080_check(self->Unk_Get<Unk_8af080>())) {
                self->field_2530 = 2;
                next = 2;
            } else if (self->field_2545 && Unk_8aeed0(self->field_80))
                next = 2;
            break;
        case 2:
            if (Unk_8af080_check(self->Unk_Get<Unk_8af080>())) {
                if (self->Unk_IsOn())
                    next = 7;
                else
                    next = 3;
            }
            break;
        case 3:
            if (self->field_2547)
                self->field_2530 = 4;
            if (Unk_8af850_check(self->Unk_Get<Unk_8af850>()))
                next = 7;
            break;
        case 4:
            if (Unk_8af100(self->field_80, self->field_68))
                next = 5;
            break;
        case 5:
            if (Unk_8af850_check(self->Unk_Get<Unk_8af850>()) &&
                Unk_8af860(self->Unk_Get<Unk_8af860_Self>()))
                next = 6;
            break;
        case 6:
            if (Unk_8afc30_check(self->Unk_Get<Unk_8afc30>()) &&
                Unk_8afc40(self->Unk_Get<Unk_8afc40_Self>()))
                next = 8;
            break;
        case 7:
            if (Unk_8b0010_check(self->Unk_Get<Unk_8b0010>())) {
                if (self->Unk_IsOn())
                    Unk_8b14e0(self->field_80, self->field_68);
                next = 8;
            }
            break;
        case 8: {
            if (self->field_2546 && Unk_8af090(self->field_80))
                self->field_2530 = 12;
            u32 value;
            if (Unk_8ad6a0_Read(self, 1, &value)) {
                self->field_2530 = 9;
                self->field_2534 = 0;
            }
            if (Unk_8ad6a0_Read(self, 1, &value)) {
                self->field_2530 = 9;
                self->field_2534 = 0;
            }
            break;
        }
        case 9:
        case 10: {
            if (self->field_2546 && Unk_8af090(self->field_80)) {
                next = 12;
                break;
            }
            self->field_2530 = 10;
            u32 value;
            if (Unk_8ad6a0_Read(self, 2, &value)) {
                self->field_2534 = value;
                next = 11;
            }
            break;
        }
        case 11:
            Unk_8b0380_clearField3450(self->Unk_Get<Unk_8b0380>());
            next = 8;
            break;
    }
    if (next != Unk_8ad6a0_None)
        self->field_2530 = next;
    if (self->field_4a0 != 0 &&
        Unk_8b0020(self->field_80, self->field_4a8, self->field_a0, self->field_4a0))
        self->field_4a0 = 0;
    if (self->field_2549 && Unk_8b0a00(self->field_80, self->field_253c, self->field_2540))
        self->field_2549 = false;
}
