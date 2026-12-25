// Scope: common
#include <time.h>

#include <types.h>

struct Unk_eadcf0;
u64 Unk_eadcf0_getField50(const Unk_eadcf0* self);
tm Unk_eadb10(u64 time);
u64 Unk_eadb00(void* date);
u64 Unk_eadb40(u64 time);
void Unk_eadc60(void* self, bool arg1);
extern void* Unk_24ba588;

// A date and time.
struct Unk_eaed70_Date {
    Unk_eaed70_Date(const tm& date) : field_0(date) {}

    tm field_0;
};
PKMN_SIZE_ASSERT(Unk_eaed70_Date, 0x38);

// The clock's.
static inline Unk_eaed70_Date Unk_eaed70_Now() {
    return Unk_eadb10(Unk_eadcf0_getField50(static_cast<const Unk_eadcf0*>(Unk_24ba588)));
}

struct Unk_1362090_Self {
    u8 _0[0x68];
    Unk_eaed70_Date field_68;
    u32 field_a0;
    u8 _a4[0x14];
    u32 field_b8;  // minutes: a day
};
PKMN_OFFSET_ASSERT(Unk_1362090_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1362090_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1362090_Self, field_b8, 0xb8);

// 0x7101362090 (Shield 0x71013620c0)
void Unk_1362090(void* a0) {
    Unk_1362090_Self* self = static_cast<Unk_1362090_Self*>(a0);
    self->field_b8 = 24 * 60;
    Unk_eadc60(Unk_24ba588, true);
    Unk_eaed70_Date now = Unk_eaed70_Now();
    Unk_eaed70_Date date = now;
    self->field_68 = date;
    self->field_a0 = Unk_eadb40(Unk_eadb00(&date));
}
