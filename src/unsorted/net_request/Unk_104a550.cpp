// Scope: common
// Data sent in pieces of 300 bytes (the tag 1 message of
// src/unsorted/net_request/Unk_104b850.h), put together again as they arrive.
// The data's own members are in
// src/unsorted/lifted/Unk_104a100.cpp and src/unsorted/Unk_104a290.cpp.
// Placeholder names: rename once the classes are known.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// What a piece starts with, and its accessors.
struct Unk_104ab60 {
    u32 field_0 = 0;
    u16 field_4 = 0;
    u8 field_6 = 0;
    u8 field_7 = 0;
    u16 field_8 = 0;
};
PKMN_SIZE_ASSERT(Unk_104ab60, 0xc);
struct Unk_104ab70;
struct Unk_104ab80;
struct Unk_104ab90;
struct Unk_104aba0;
u32 Unk_104ab60_getField0(const Unk_104ab60* self);
u16 Unk_104ab70_getField4(const Unk_104ab70* self);
u8 Unk_104ab80_getField6(const Unk_104ab80* self);
u8 Unk_104ab90_getField7(const Unk_104ab90* self);
u16 Unk_104aba0_getField8(const Unk_104aba0* self);

struct Unk_104ad10_Source;
Unk_104ab60 Unk_104ad10(Unk_104ad10_Source* message);
struct Unk_104ad80;
void* Unk_104ad80_call(Unk_104ad80* message);
// Copies a piece to its place in the data.
void Unk_104a220(void* data, u64 index, void* piece);

// The data being put together.
struct Unk_104a480 {
    void Unk_104a550(Unk_104ad10_Source* message);

    u32 field_0;
    u64 field_8;
    u64 field_10;
    u16 field_18;
    u64 field_20[7];                                          // the data (Unk_104a100)
    std::vector<bool, Unk_2771620_Allocator<bool>> field_58;  // the pieces that arrived
};
PKMN_OFFSET_ASSERT(Unk_104a480, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_104a480, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_104a480, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_104a480, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_104a480, field_58, 0x58);

inline const Unk_104ab70* Unk_104a480_70(const Unk_104ab60& header) {
    return reinterpret_cast<const Unk_104ab70*>(&header);
}
inline const Unk_104ab80* Unk_104a480_80(const Unk_104ab60& header) {
    return reinterpret_cast<const Unk_104ab80*>(&header);
}
inline const Unk_104ab90* Unk_104a480_90(const Unk_104ab60& header) {
    return reinterpret_cast<const Unk_104ab90*>(&header);
}
inline const Unk_104aba0* Unk_104a480_a0(const Unk_104ab60& header) {
    return reinterpret_cast<const Unk_104aba0*>(&header);
}

// 0x710104a550
void Unk_104a480::Unk_104a550(Unk_104ad10_Source* message) {
    Unk_104ab60 header = Unk_104ad10(message);
    if (field_0 != Unk_104ab60_getField0(&header))
        return;
    if (field_8 != Unk_104ab70_getField4(Unk_104a480_70(header)))
        return;
    if (field_10 != Unk_104ab80_getField6(Unk_104a480_80(header)))
        return;
    if (field_18 != Unk_104aba0_getField8(Unk_104a480_a0(header)))
        return;
    if (Unk_104ab90_getField7(Unk_104a480_90(header)) >= field_10)
        return;
    if (field_58[Unk_104ab90_getField7(Unk_104a480_90(header))])
        return;
    Unk_104a220(field_20, Unk_104ab90_getField7(Unk_104a480_90(header)),
                Unk_104ad80_call(reinterpret_cast<Unk_104ad80*>(message)));
    field_58[Unk_104ab90_getField7(Unk_104a480_90(header))] = true;
}

// 0x710104a850
f64 Unk_104a850(const Unk_104a480* self) {
    if (self->field_10 == 0)
        return 0.0;
    return static_cast<f64>(std::count(self->field_58.begin(), self->field_58.end(), true)) /
           static_cast<f64>(self->field_10);
}
