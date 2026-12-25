// Scope: common
// 0x710084bc60: the steps of a turn's end. Placeholder names.
#include "unsorted/unk_82e410/Sections.h"

struct Unk_82ad30;
struct Unk_82b530;
struct Unk_82b540;
struct Unk_84f450;
u8 Unk_82b530_getFieldc4(const Unk_82b530* self);
void Unk_82b540_set(Unk_82b540* self);
bool Unk_82ad10(void* self);
bool Unk_82ad30_call(const Unk_82ad30* self);
bool Unk_84f450_check(const Unk_84f450* self);
void Unk_812010(const Unk_811d90_Self* self);
void Unk_84c140(void* self, void* result, void* arg);
void Unk_84e0e0(void* self, void* result, void* arg);
void Unk_84e330(void* self, void* result, void* arg);
void Unk_84e570(void* self, void* result, void* arg);
void Unk_84e850(void* self, void* result, void* arg);
void Unk_84ee90(void* self, void* result, void* arg);

struct Unk_84bc60_Arg {
    u16 field_0;
};
struct Unk_84bc60_Out {
    bool field_0;
    u8 _1[7];
};
// For the sections that take nothing.
struct Unk_84bc60_None {};
inline void Unk_84bc60_Next(const Unk_23acc98* self) {
    Unk_82b540_set(static_cast<Unk_82b540*>(Unk_23acc98_Field40(self)));
}
// Whether the battle is over, someone left, or a player has to choose.
inline bool Unk_84bc60_Over(Unk_23acc98* self) {
    return Unk_82ad10(self) && Unk_82ad30_call(reinterpret_cast<const Unk_82ad30*>(self));
}
inline bool Unk_84bc60_Left(const Unk_23acc98* self) {
    return Unk_82b7b0_check(static_cast<const Unk_82b7b0*>(Unk_82b500_getField28(
                                static_cast<const Unk_82b500*>(Unk_23acc98_Field40(self)))),
                            5);
}
inline bool Unk_84bc60_Asked(const Unk_23acc98* self) {
    return Unk_84f450_check(static_cast<const Unk_84f450*>(Unk_23acc98_Field50(self)));
}
inline bool Unk_84bc60_Event(const Unk_23acc98* self, u16 event) {
    Unk_84bc60_Arg arg;
    arg.field_0 = event;
    Unk_84bc60_Out out;
    Unk_84e330(Unk_7e0080_Get19a0(Unk_23acc98_Holder(self)), &out, &arg);
    return out.field_0;
}

// 0x710084bc60
// Goes on with the turn's end from the step it stopped at: 1 if a section asks
// for it, 2 or 3 if the battle has to ask a player first, 0 when it's done.
u32 Unk_84bc60(void* a0) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    switch (Unk_82b530_getFieldc4(static_cast<const Unk_82b530*>(Unk_23acc98_Field40(self)))) {
        case 0:
            Unk_812010(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)));
            Unk_84bc60_Next(self);
            // fallthrough
        case 1: {
            Unk_84bc60_Next(self);
            Unk_84bc60_None arg;
            Unk_84bc60_Out out;
            Unk_84e850(Unk_7e0080_Get1a40(Unk_23acc98_Holder(self)), &out, &arg);
            if (out.field_0)
                return 1;
        }
            // fallthrough
        case 2:
            Unk_84bc60_Next(self);
            if (Unk_84bc60_Over(self))
                return 0;
            if (Unk_84bc60_Left(self))
                return 3;
            // fallthrough
        case 3:
            Unk_84bc60_Next(self);
            if (Unk_84bc60_Asked(self))
                return 2;
            // fallthrough
        case 4: {
            Unk_84bc60_None arg;
            Unk_84bc60_Out out;
            Unk_84ee90(Unk_7e0080_Get19e0(Unk_23acc98_Holder(self)), &out, &arg);
        }
            Unk_84bc60_Next(self);
            // fallthrough
        case 5:
            Unk_84bc60_Next(self);
            if (Unk_84bc60_Event(self, 0x91))
                return 1;
            // fallthrough
        case 6:
            Unk_84bc60_Next(self);
            if (Unk_84bc60_Over(self))
                return 0;
            if (Unk_84bc60_Left(self))
                return 3;
            // fallthrough
        case 7:
            Unk_84bc60_Next(self);
            if (Unk_84bc60_Asked(self))
                return 2;
            // fallthrough
        case 8: {
            Unk_84bc60_Next(self);
            Unk_84bc60_None arg;
            Unk_84bc60_Out out;
            Unk_84c140(Unk_7e0080_Get1a00(Unk_23acc98_Holder(self)), &out, &arg);
            if (out.field_0)
                return 1;
        }
            // fallthrough
        case 9:
            Unk_84bc60_Next(self);
            if (Unk_84bc60_Over(self))
                return 0;
            if (Unk_84bc60_Left(self))
                return 3;
            // fallthrough
        case 10:
            Unk_84bc60_Next(self);
            if (Unk_84bc60_Asked(self))
                return 2;
            // fallthrough
        case 11: {
            Unk_84bc60_None arg;
            Unk_84bc60_Out out;
            Unk_84e0e0(Unk_7e0080_Get1a20(Unk_23acc98_Holder(self)), &out, &arg);
        }
            Unk_84bc60_Next(self);
            // fallthrough
        case 12: {
            Unk_84bc60_None arg;
            Unk_84bc60_Out out;
            Unk_84e570(Unk_7e0080_Get19c0(Unk_23acc98_Holder(self)), &out, &arg);
        }
            Unk_84bc60_Next(self);
            // fallthrough
        case 13:
            Unk_84bc60_Next(self);
            if (Unk_84bc60_Event(self, 0x92))
                return 1;
            // fallthrough
        case 14:
            Unk_84bc60_Next(self);
            if (Unk_84bc60_Over(self))
                return 0;
            if (Unk_84bc60_Left(self))
                return 3;
            // fallthrough
        case 15:
            Unk_84bc60_Next(self);
            if (Unk_84bc60_Asked(self))
                return 2;
            // fallthrough
        case 16:
            Unk_84bc60_Event(self, 0x93);
            Unk_84bc60_Next(self);
    }
    return 0;
}
