// Scope: common
// A battle sequence player (0x71007e37b0 to 0x71007e7b40): each step function
// plays an effect on up to five handles, waits for all of them, stops them and
// names the next step. Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_23b7ea8.h"

// A handle of a playing effect.
struct Unk_8a7ab0_Handle;

struct Unk_7fc430_Party;

// A handle and the party it plays for.
struct Unk_7e37b0_Slot {
    Unk_8a7ab0_Handle* field_0;
    Unk_7fc430_Party* field_8;
    u32 field_10;
    u8 _14[0x18 - 0x14];
};
PKMN_SIZE_ASSERT(Unk_7e37b0_Slot, 0x18);

struct Unk_8925b0;
struct Unk_7e88d0;

struct Unk_7c2d80_Main;
struct Unk_7fe1d0;

struct Unk_7e37b0_Self {
    u8 _0[0x54];
    u8 field_54;
    u8 _55[0x58 - 0x55];
    u32 field_58;
    u8 _5c[0x60 - 0x5c];
    const Unk_7c2d80_Main* field_60;
    const Unk_7fe1d0* field_68;
    void* field_70;
    u16 field_78;
    u8 _7a[0x80 - 0x7a];
    Unk_7e37b0_Slot field_80[5];
    u8 _f8[0x4e8 - 0xf8];
    u16 field_4e8;
    u16 field_4ea;
    u32 field_4ec;
    u8 _4f0[0x5e0 - 0x4f0];
    u32 field_5e0;
    u8 field_5e4;
    u8 _5e5[0x5e8 - 0x5e5];
    const Unk_8925b0* field_5e8;
    u8 _5f0[0x608 - 0x5f0];
    const Unk_7e88d0* field_608;
};
PKMN_OFFSET_ASSERT(Unk_7e37b0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_7e37b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7e37b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7e37b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7e37b0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_7e37b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7e37b0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_7e37b0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7e37b0_Self, field_608, 0x608);

struct Unk_7ecc90_Con;
bool Unk_7e7b50(void* self);
bool Unk_7c5910(void* self, u8 client);
bool Unk_7cce80(void* self, u8 side, u8 client);
const Unk_7fc430_Party* Unk_7ed1b0(const Unk_7ecc90_Con* self, u32 client);
void* Unk_7ed5e0(Unk_7ecc90_Con* self, u8 position);
bool Unk_7ef2b0_call(void* self);
struct Unk_7fe310;
struct Unk_801890;
const Unk_801890* Unk_7fe310_getField248(const Unk_7fe310* self);
bool Unk_801890_check(const Unk_801890* self);
void Unk_892600(void* self, void* data, void* size, u8 id, u32 count);
void Unk_892430(Unk_23b7ea8* self, u16 count, u8 kind, u8 id, const void* body, u32 size);
bool Unk_891ee0(void* self, u32 count);
void Unk_891e00(void* self, void* packet);
void Unk_8a7a40(Unk_8a7ab0_Handle* self, u16 count, u8 kind, u8 id, const void* body, u32 size);
void Unk_7e7710(void* self, u32 count, u32 kind, u32 id, void* body, u32 size);
bool Unk_8a7ab0(Unk_8a7ab0_Handle* self);
void Unk_8a79f0(Unk_8a7ab0_Handle* self);
bool Unk_8a7a20(Unk_8a7ab0_Handle* self);
Unk_7ecc90_Con* Unk_7fe1d0_getField8(const Unk_7fe1d0* self);
Unk_7fc430_Party* Unk_7ed1a0(Unk_7ecc90_Con* self, u32 client);
void Unk_7e8880(const Unk_7e88d0* self);
void Unk_803a70(void* self, u8 index, u16 value);
bool Unk_7cc410(const Unk_7c2d80_Main* self);
bool Unk_7cc460(const Unk_7c2d80_Main* self);
u16 Unk_7cbb70(const Unk_7c2d80_Main* self);
u16 Unk_803a50(void* self, u8 index);
bool Unk_84f460(void* self, u32 arg1);
bool Unk_7caa30(const Unk_7c2d80_Main* self);
u8 Unk_7fc2f0(const Unk_7fc430_Party* self);
void Unk_8a7be0(Unk_8a7ab0_Handle* self);
void Unk_7e75c0(Unk_7e37b0_Self* self, u32 id, u8 count);
void Unk_7e69b0(Unk_7e37b0_Self* self);
void Unk_7e72b0(Unk_7e37b0_Self* self);
// Declared as src/unsorted/leaf/Unk_892310.cpp names them.
void Unk_896170_set();
bool Unk_8925b0_getField83(const Unk_8925b0* self);
struct Unk_8139d0;
Unk_8139d0* Unk_7e88d0_getField10(const Unk_7e88d0* self);
void Unk_8139d0_clearField0(Unk_8139d0* self);
struct Unk_7fe2b0;
void* Unk_7fe2b0_getField168(const Unk_7fe2b0* self);
struct Unk_7cb850;
u8 Unk_7cb850_getField174(const Unk_7cb850* self);
struct Unk_7cbc20;
u32 Unk_7cbc20_getField170(const Unk_7cbc20* self);
struct Unk_8a7bd0;
const u8* Unk_8a7bd0_get(const Unk_8a7bd0* self);
struct Unk_8924c0;
u8* Unk_8924c0_getField10Ptr(Unk_8924c0* self);
struct Unk_7cc3d0;
bool Unk_7cc3d0_check(const Unk_7cc3d0* self);
struct Unk_7c56e0;
bool Unk_7c56e0_check(const Unk_7c56e0* self, u32 value);
struct Unk_7ca1c0;
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0* self);
struct Unk_7c58b0;
u32 Unk_7c58b0_get(const Unk_7c58b0* self);
struct Unk_7e8920;
void* Unk_7e8920_getField150(const Unk_7e8920* self);
struct Unk_84f450;
bool Unk_84f450_check(const Unk_84f450* self);

// What a handle's object holds at +0x10.
static inline u8* Unk_7e37b0_Data(Unk_8a7ab0_Handle* handle) {
    const u8* object = Unk_8a7bd0_get(reinterpret_cast<const Unk_8a7bd0*>(handle));
    return Unk_8924c0_getField10Ptr(reinterpret_cast<Unk_8924c0*>(const_cast<u8*>(object)));
}

static inline void* Unk_7e37b0_Values(const Unk_7e37b0_Self* self) {
    return Unk_7fe2b0_getField168(reinterpret_cast<const Unk_7fe2b0*>(self->field_68));
}

// Stops what every handle plays.
static inline void Unk_7e37b0_StopAll(Unk_7e37b0_Self* self) {
    for (s32 i = 0; i < 5; i++) {
        if (self->field_80[i].field_0 != nullptr)
            Unk_8a7be0(self->field_80[i].field_0);
    }
}

// 0x71007e3b50
void Unk_7e3b50(Unk_7e37b0_Self* self, u32 client, Unk_8a7ab0_Handle* handle) {
    Unk_7fc430_Party* party = Unk_7ed1a0(Unk_7fe1d0_getField8(self->field_68), client);
    self->field_80[client].field_0 = handle;
    self->field_80[client].field_8 = party;
}

// 0x71007e3ba0
void Unk_7e3ba0(Unk_7e37b0_Self* self) {
    self->field_54 = 0;
    self->field_58 = 0;
    for (s32 i = 0; i < 5; i++) {
        if (self->field_80[i].field_0 != nullptr)
            Unk_8a79f0(self->field_80[i].field_0);
    }
    Unk_7e8880(self->field_608);
}

// 0x71007e3c10
void Unk_7e3c10(Unk_7e37b0_Self* self) {
    self->field_58 = 0;
    self->field_54 = 0x2f;
    Unk_7e37b0_StopAll(self);
}

// 0x71007e3c80
bool Unk_7e3c80(Unk_7e37b0_Self* self) {
    for (s32 i = 0; i < 5; i++) {
        if (self->field_80[i].field_0 != nullptr && Unk_8a7a20(self->field_80[i].field_0))
            return true;
    }
    return false;
}

// 0x71007e3dc0
void Unk_7e3dc0(Unk_7e37b0_Self* self, const u16* values) {
    for (s32 i = 0; i < 5; i++)
        Unk_803a70(Unk_7fe2b0_getField168(reinterpret_cast<const Unk_7fe2b0*>(self->field_68)), i,
                   values[i]);
}

// 0x71007e4980
void Unk_7e4980(Unk_7e37b0_Self* self, u32*, u8* next) {
    if (Unk_7cc410(self->field_60)) {
        *next = 0x1d;
        return;
    }
    *next = Unk_7cc460(self->field_60) ? 0x24 : 0xc;
}

// 0x71007e4e60
void Unk_7e4e60(Unk_7e37b0_Self* self, u32*, u8* next) {
    u8 client = Unk_7cb850_getField174(reinterpret_cast<const Unk_7cb850*>(self->field_60));
    const u8* object =
        Unk_8a7bd0_get(reinterpret_cast<const Unk_8a7bd0*>(self->field_80[client].field_0));
    *next = *Unk_8924c0_getField10Ptr(reinterpret_cast<Unk_8924c0*>(const_cast<u8*>(object))) == 0
                ? 0x12
                : 0x11;
}

// 0x71007e5120
void Unk_7e5120(Unk_7e37b0_Self* self, u32*, u8* next) {
    if (Unk_7cc460(self->field_60))
        *next = 0x24;
    *next = 0x15;
}

// 0x71007e55b0
void Unk_7e55b0(Unk_7e37b0_Self* self, u32*, u8* next) {
    if (Unk_7cc460(self->field_60))
        *next = 0x24;
    *next = 0x1a;
}

// 0x71007e5f40
void Unk_7e5f40(Unk_7e37b0_Self* self, u32*, u8* next) {
    self->field_4ea = Unk_7cbb70(self->field_60);
    self->field_4ec = Unk_7cbc20_getField170(reinterpret_cast<const Unk_7cbc20*>(self->field_60));
    self->field_4e8 = Unk_7cb850_getField174(reinterpret_cast<const Unk_7cb850*>(self->field_60));
    *next = 0x25;
}

// 0x71007e6cd0
void Unk_7e6cd0(Unk_7e37b0_Self* self) {
    for (s32 i = 0; i < 5; i++) {
        if (self->field_80[i].field_0 != nullptr) {
            const u16* value =
                reinterpret_cast<const u16*>(Unk_7e37b0_Data(self->field_80[i].field_0));
            Unk_803a70(Unk_7e37b0_Values(self), i, *value);
        }
    }
}

// 0x71007e6e90
bool Unk_7e6e90(Unk_7e37b0_Self* self) {
    if (!Unk_7cc3d0_check(reinterpret_cast<const Unk_7cc3d0*>(self->field_60)))
        return false;
    for (s32 i = 0; i < 5; i++) {
        if (self->field_80[i].field_0 != nullptr && Unk_803a50(Unk_7e37b0_Values(self), i) == 0)
            return true;
    }
    return false;
}

// 0x71007e6f90
bool Unk_7e6f90(Unk_7e37b0_Self* self) {
    if (Unk_7c56e0_check(reinterpret_cast<const Unk_7c56e0*>(self->field_60), 0x4000) ||
        Unk_7c56e0_check(reinterpret_cast<const Unk_7c56e0*>(self->field_60), 0x400) ||
        Unk_7c56e0_check(reinterpret_cast<const Unk_7c56e0*>(self->field_60), 0x800) ||
        Unk_7c56e0_check(reinterpret_cast<const Unk_7c56e0*>(self->field_60), 0x1000) ||
        Unk_7c56e0_check(reinterpret_cast<const Unk_7c56e0*>(self->field_60), 0x40000) ||
        Unk_7c56e0_check(reinterpret_cast<const Unk_7c56e0*>(self->field_60), 0x80000))
        return false;
    if (Unk_7ca1c0_getField150(reinterpret_cast<const Unk_7ca1c0*>(self->field_60)) == 2)
        return false;
    if (Unk_7c58b0_get(reinterpret_cast<const Unk_7c58b0*>(self->field_60)) != 0)
        return false;
    if (Unk_7ca1c0_getField150(reinterpret_cast<const Unk_7ca1c0*>(self->field_60)) != 0)
        return false;
    return Unk_84f460(Unk_7e8920_getField150(reinterpret_cast<const Unk_7e8920*>(self->field_608)),
                      0);
}

// 0x71007e7220
// NON_MATCHING: block layout: the original falls through to return false after the third check
bool Unk_7e7220(Unk_7e37b0_Self* self) {
    if (!Unk_7caa30(self->field_60))
        return false;
    if (!Unk_84f450_check(reinterpret_cast<const Unk_84f450*>(
            Unk_7e8920_getField150(reinterpret_cast<const Unk_7e8920*>(self->field_608)))))
        return false;
    if (Unk_84f460(Unk_7e8920_getField150(reinterpret_cast<const Unk_7e8920*>(self->field_608)), 0))
        return false;
    Unk_7ecc90_Con* con = Unk_7fe1d0_getField8(self->field_68);
    u8 client = Unk_7cb850_getField174(reinterpret_cast<const Unk_7cb850*>(self->field_60));
    return Unk_7fc2f0(Unk_7ed1a0(con, client)) > 1;
}

// 0x71007e72b0
void Unk_7e72b0(Unk_7e37b0_Self* self) {
    for (s32 i = 0; i < 5; i++) {
        if (self->field_80[i].field_0 != nullptr)
            self->field_80[i].field_10 =
                *reinterpret_cast<const u32*>(Unk_7e37b0_Data(self->field_80[i].field_0));
    }
}

// 0x71007e6900
bool Unk_7e6900(Unk_7e37b0_Self* self) {
    bool done = true;
    for (s32 i = 0; i < 5; i++) {
        if (self->field_80[i].field_0 != nullptr)
            done &= Unk_8a7ab0(self->field_80[i].field_0);
    }
    if (!done)
        return false;
    Unk_896170_set();
    return true;
}

// 0x71007e5990
void Unk_7e5990(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x13, 5);
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e37b0_StopAll(self);
                *next = 0x1e;
            }
            break;
    }
}

// 0x71007e6050
void Unk_7e6050(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x1a, 5);
            break;
        case 1:
            if (!Unk_7e6900(self))
                return;
            Unk_7e37b0_StopAll(self);
            break;
        case 2:
            *next = 0x2d;
            return;
        default:
            return;
    }
    (*seq)++;
}

// 0x71007e66c0
void Unk_7e66c0(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            self->field_78 = 0;
            Unk_7e75c0(self, 0x1e, 5);
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e37b0_StopAll(self);
                *next = 0x30;
            }
            break;
    }
}

// Each entry pairs the step number with a member function. The final step ends the sequence.
using Unk_7e3f40_Step = void (Unk_7e37b0_Self::*)(u32*, u8*);
struct Unk_7e3f40_Entry {
    u8 field_0;
    Unk_7e3f40_Step field_8;
};
PKMN_OFFSET_ASSERT(Unk_7e3f40_Entry, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_7e3f40_Entry, 0x18);
extern const Unk_7e3f40_Entry Unk_23ac298[50] __attribute__((visibility("hidden")));

// 0x71007e3f40
bool Unk_7e3f40(void* player) {
    auto* self = static_cast<Unk_7e37b0_Self*>(player);
    Unk_7e3f40_Step step = nullptr;
    for (u32 i = 0; i < 50; ++i) {
        if (self->field_54 != i)
            continue;
        if (i == 49)
            return true;
        step = Unk_23ac298[i].field_8;
        break;
    }
    if (step == nullptr)
        return true;
    u8 next = self->field_54;
    (self->*step)(&self->field_58, &next);
    if (next != self->field_54) {
        self->field_54 = next;
        self->field_58 = 0;
    }
    return false;
}

// 0x71007e4190
void Unk_7e4190(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x1, 5);
            (*seq)++;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e37b0_StopAll(self);
                *next = 0x1;
            }
            break;
    }
}

// 0x71007e4280
void Unk_7e4280(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0xd, 5);
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e37b0_StopAll(self);
                *next = 0x3;
            }
            break;
    }
}

// 0x71007e4340
void Unk_7e4340(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x7, 5);
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e37b0_StopAll(self);
                *next = 0x4;
            }
            break;
    }
}

// 0x71007e4400
void Unk_7e4400(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0xe, 5);
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e37b0_StopAll(self);
                *next = 0x5;
            }
            break;
    }
}

// 0x71007e4500
void Unk_7e4500(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x5, 5);
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e69b0(self);
                Unk_7e37b0_StopAll(self);
                *next = 0x7;
            }
            break;
    }
}

// 0x71007e4da0
void Unk_7e4da0(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x3, 5);
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e37b0_StopAll(self);
                *next = 0x10;
            }
            break;
    }
}

// 0x71007e4ec0
void Unk_7e4ec0(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0xc, 5);
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e37b0_StopAll(self);
                if (Unk_8925b0_getField83(self->field_5e8))
                    *next = 0x2d;
                else
                    *next = 0x12;
            }
            break;
    }
}

// 0x71007e4f90
void Unk_7e4f90(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x4, 5);
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                *next = 0x13;
            }
            break;
    }
}

// 0x71007e54f0
void Unk_7e54f0(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x5, 5);
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e69b0(self);
                Unk_7e37b0_StopAll(self);
                *next = 0x19;
            }
            break;
    }
}

// 0x71007e5c40
void Unk_7e5c40(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x22, 5);
            break;
        case 1:
            if (!Unk_7e6900(self))
                return;
            Unk_7e72b0(self);
            Unk_7e37b0_StopAll(self);
            break;
        case 2:
            *next = 0x21;
            return;
        default:
            return;
    }
    (*seq)++;
}

// 0x71007e5dc0
void Unk_7e5dc0(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x24, 5);
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e37b0_StopAll(self);
                *next = 0x2d;
            }
            break;
    }
}

// 0x71007e5e80
void Unk_7e5e80(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x25, 5);
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e37b0_StopAll(self);
                *next = 0x2d;
            }
            break;
    }
}

// 0x71007e6110
void Unk_7e6110(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x1b, 5);
            break;
        case 1:
            if (!Unk_7e6900(self))
                return;
            Unk_7e37b0_StopAll(self);
            break;
        case 2:
            *next = 0x2d;
            return;
        default:
            return;
    }
    (*seq)++;
}

// 0x71007e61d0
void Unk_7e61d0(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x19, 5);
            break;
        case 1:
            if (!Unk_7e6900(self))
                return;
            Unk_7e37b0_StopAll(self);
            break;
        case 2:
            *next = 0x2d;
            return;
        default:
            return;
    }
    (*seq)++;
}

// 0x71007e6290
void Unk_7e6290(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x15, 5);
            break;
        case 1:
            if (!Unk_7e6900(self))
                return;
            Unk_7e37b0_StopAll(self);
            break;
        case 2:
            *next = 0x2d;
            return;
        default:
            return;
    }
    (*seq)++;
}

// 0x71007e6350
void Unk_7e6350(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x16, 5);
            break;
        case 1:
            if (!Unk_7e6900(self))
                return;
            Unk_7e37b0_StopAll(self);
            break;
        case 2:
            *next = 0x2d;
            return;
        default:
            return;
    }
    (*seq)++;
}

// 0x71007e6410
void Unk_7e6410(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x18, 5);
            break;
        case 1:
            if (!Unk_7e6900(self))
                return;
            Unk_7e37b0_StopAll(self);
            break;
        case 2:
            *next = 0x2d;
            return;
        default:
            return;
    }
    (*seq)++;
}

// 0x71007e64d0
void Unk_7e64d0(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x17, 5);
            break;
        case 1:
            if (!Unk_7e6900(self))
                return;
            Unk_7e37b0_StopAll(self);
            break;
        case 2:
            *next = 0x2d;
            return;
        default:
            return;
    }
    (*seq)++;
}

// 0x71007e6590
void Unk_7e6590(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x1c, 5);
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e37b0_StopAll(self);
                *next = 0x2e;
            }
            break;
    }
}

// 0x71007e6650
void Unk_7e6650(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e75c0(self, 0x1d, 5);
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                *next = 0x31;
            }
            break;
    }
}

// 0x71007e4740
void Unk_7e4740(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_8139d0_clearField0(Unk_7e88d0_getField10(self->field_608));
            Unk_7e37b0_StopAll(self);
            Unk_7e75c0(self, 8, 5);
            self->field_5e4 = 0;
            self->field_5e0 = 0;
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e37b0_StopAll(self);
                *next = 9;
            }
            break;
    }
}

// 0x71007e4b60
void Unk_7e4b60(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e37b0_StopAll(self);
            Unk_7e75c0(self, 9, 5);
            self->field_5e4 = 0;
            self->field_5e0 = 0;
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e37b0_StopAll(self);
                *next = 0xe;
            }
            break;
    }
}

// 0x71007e52e0
void Unk_7e52e0(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_7e37b0_StopAll(self);
            Unk_7e75c0(self, 0xa, 5);
            self->field_5e4 = 0;
            self->field_5e0 = 0;
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e37b0_StopAll(self);
                *next = 0x17;
            }
            break;
    }
}

// 0x71007e5770
void Unk_7e5770(Unk_7e37b0_Self* self, u32* seq, u8* next) {
    switch (*seq) {
        case 0:
            Unk_8139d0_clearField0(Unk_7e88d0_getField10(self->field_608));
            Unk_7e37b0_StopAll(self);
            Unk_7e75c0(self, 0xb, 5);
            self->field_5e4 = 0;
            self->field_5e0 = 0;
            (*seq)++;
            break;
        case 1:
            if (Unk_7e6900(self)) {
                Unk_7e37b0_StopAll(self);
                *next = 0x1c;
            }
            break;
    }
}

// Plays a message on one client's handle, or on all of them.
static inline void Unk_7e37b0_Play(Unk_7e37b0_Self* self,
                                   u8 client,
                                   u16 count,
                                   u8 kind,
                                   u32 id,
                                   void* body,
                                   u32 size) {
    if (client == 5) {
        Unk_7e7710(self, count, kind, id, body, size);
    } else if (Unk_8a7ab0_Handle* handle = self->field_80[client].field_0) {
        Unk_8a7be0(handle);
        Unk_8a7a40(handle, count, kind, id, body, size);
    }
}

static inline void Unk_7e37b0_Send(Unk_7e37b0_Self* self,
                                   u16 count,
                                   u8 kind,
                                   u8 id,
                                   const void* body,
                                   u32 size) {
    if (!Unk_891ee0(self->field_70, count)) {
        Unk_23b7ea8 packet;
        Unk_892430(&packet, count, kind, id, body, size);
        Unk_891e00(self->field_70, &packet);
    }
}

// 0x71007e75c0
// NON_MATCHING: the original keeps the client in w21 and the body in x22, not the other way round.
void Unk_7e75c0(Unk_7e37b0_Self* self, u32 id, u8 client) {
    void* body = nullptr;
    u32 size = 0;
    Unk_892600(const_cast<Unk_8925b0*>(self->field_5e8), &body, &size, id, self->field_78);
    Unk_7e37b0_Play(self, client, self->field_78, self->field_54, id, body, size);
    if (self->field_78 != 0)
        Unk_7e37b0_Send(self, self->field_78, self->field_54, id, body, size);
    self->field_78++;
}
