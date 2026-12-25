// Scope: common
// Unk_23ae980's function: gives an object what the packed value says, with
// the numbers its message needs.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7fe1d0;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_801780_arg1;
void* Unk_7fe1d0_getField8(const Unk_7fe1d0* self);
u32 Unk_7cb420(const Unk_7c2d80_Main* main, Unk_7ecc90_Con* con, u8 pokeId);
u64 Unk_82ae40(void* self, u32 arg1);
u32 Unk_8574e0(u32 kind);
// A client's id (5: none), as src/unsorted/Unk_80f100.cpp has it
enum class Unk_80f3e0_Client : u8 {};
bool Unk_80f2f0(const Unk_80e920_Self* self,
                Unk_80f3e0_Client key1,
                u32 key2,
                const Unk_801780_arg1* value);
void Unk_812750(const Unk_811d90_Self* self,
                u32 arg1,
                Unk_80f3e0_Client arg2,
                u8 arg3,
                u32* values,
                u32 count);

inline u32 Unk_GetValues(Unk_23acc98* self,
                         u8 pokeId,
                         u32 kind,
                         const u32& value,
                         u8 arg4,
                         u32* values) {
    switch (Unk_8574e0(kind)) {
        case 1:
            values[0] = static_cast<u32>(Unk_82ae40(self, 0)) + (value >> 16 & 0xf);
            values[1] = value & 0xffff;
            values[2] = static_cast<u8>(
                Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(Unk_23acc98_Field8(self)),
                           static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(
                               static_cast<const Unk_7fe1d0*>(Unk_23acc98_Field10(self)))),
                           pokeId));
            return 3;
        case 2:
            values[0] = arg4;
            return 1;
        default:
            return 0;
    }
}

// 0x7100857340
void Unk_857340(Unk_23ae980* self, Unk_23acc98_Result& result, const Unk_857340_Arg& arg) {
    result.field_0 = false;
    u32 values[4] = {};
    const u32 count =
        Unk_GetValues(self, arg.field_0, arg.field_4, arg.field_8, arg.field_c, values);
    result.field_0 = Unk_80f2f0(static_cast<const Unk_80e920_Self*>(Unk_23acc98_Field20(self)),
                                static_cast<Unk_80f3e0_Client>(arg.field_1), arg.field_4,
                                reinterpret_cast<const Unk_801780_arg1*>(&arg.field_8));
    if (result.field_0)
        Unk_812750(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)), arg.field_4,
                   static_cast<Unk_80f3e0_Client>(arg.field_1), arg.field_0, values, count);
}
