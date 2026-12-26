// Scope: common
//
// Gives a Pokemon where and when it was met, by the way it was got (0x7101300280). Placeholder
// names: rename once the class is known.
#include <time.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_5c6450;
u64 Unk_5c63d0();
u64 Unk_5c6450_getField0(const Unk_5c6450* self);
s32 Unk_1300800();
s32 Unk_1300ab0();
void Unk_1300d10(void* pokemon, void* trainer, u32 place, void* data);
void Unk_1301010(void* pokemon);
void Unk_1301170(void* pokemon);
void Unk_1301240(void* pokemon, void* trainer, u32 place, void* data);
void Unk_1301490(void* pokemon, u32 place, u32 year, u32 month, u32 day);
void Unk_1301590(void* pokemon, void* trainer, u32 place, void* data);

struct Unk_1300280_Owner {
    u8 _0[0x1e8];
    Unk_239a418_Ref2<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_1300280_Owner, field_1e8, 0x1e8);
extern Unk_1300280_Owner* Unk_24ba4e0;

struct Unk_1300280_Date {
    u16 field_0;
    u8 field_2;
    u8 field_3;
};

// Today: the year of its century, the month from 1 and the day.
inline Unk_1300280_Date Unk_Today() {
    const u64 now = Unk_5c63d0();
    const time_t time = Unk_5c6450_getField0(reinterpret_cast<const Unk_5c6450*>(&now));
    const tm* today = localtime(&time);
    return {static_cast<u16>(today->tm_year % 100), static_cast<u8>(today->tm_mon + 1),
            static_cast<u8>(today->tm_mday)};
}

// 0x7101300280
void Unk_1300280(void* data, void* const& pokemon, u32 kind, u32 place) {
    Unk_239a418_Ref2<Unk_239a418> trainer = Unk_24ba4e0->field_1e8;
    const s32 here = Unk_1300800();
    switch (kind) {
        case 0:
        case 1:
            Unk_1300d10(pokemon, trainer.m_ptr, here, data);
            break;
        case 3:
        case 13:
            Unk_1301170(pokemon);
            break;
        case 4:
        case 14:
            Unk_1301010(pokemon);
            break;
        case 8:
            Unk_1301240(pokemon, trainer.m_ptr, here, data);
            break;
        case 9:
            Unk_1301590(pokemon, trainer.m_ptr, 60002, data);
            break;
        case 11:
            Unk_1300d10(pokemon, trainer.m_ptr, Unk_1300ab0(), data);
            break;
        case 12:
            Unk_1301590(pokemon, trainer.m_ptr, static_cast<u16>(place), data);
            break;
        case 2: {
            const Unk_1300280_Date today = Unk_Today();
            Unk_1301490(pokemon, static_cast<u16>(place), today.field_0, today.field_2,
                        today.field_3);
            break;
        }
    }
}
