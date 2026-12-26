// Scope: common
// Whether something with a number and a date can still be had: what the save remembers of the ones
// that were. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_138a340;
u8* Unk_138a340_getField60Ptr(Unk_138a340* self);

struct Unk_24ba4e0_Data {
    u8 _0[0x210];
    Unk_239a418_Ref<Unk_239a418> field_210;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_210, 0x210);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

// NEX's date and time (lib/nex/Unk_15b7a90.h), its functions called.
struct Unk_15b7a80;
struct Unk_15b7a80_arg1;
struct Unk_15b7b20_arg1;
struct Unk_15b7d50;
struct Unk_15b7d50_arg1;
struct Unk_15b7d70;
struct Unk_15b7d70_arg1;
struct Unk_15b80a0;
struct Unk_15b80b0;
struct Unk_15b80c0;
struct Unk_15b8100;
class Unk_15b7b20 {
public:
    void Unk_15b7a90(u16 year, u8 month, u8 day, u8 hour, u8 minute, u8 second);

    u64 m_value;
};
void Unk_15b7a80_set(Unk_15b7a80* self, const Unk_15b7a80_arg1* value);
void Unk_15b7b20_set(Unk_15b7b20* self, const Unk_15b7b20_arg1* value);
// Whether one is later than the other, or the same.
bool Unk_15b7d50_check(const Unk_15b7d50* self, const Unk_15b7d50_arg1* other);
bool Unk_15b7d70_check(const Unk_15b7d70* self, const Unk_15b7d70_arg1* other);
u16 Unk_15b80a0_get(const Unk_15b80a0* self);
u8 Unk_15b80b0_get(const Unk_15b80b0* self);
u8 Unk_15b80c0_get(const Unk_15b80c0* self);
bool Unk_15b8100_check(const Unk_15b8100* self);

class Unk_f68980_Date {
public:
    explicit Unk_f68980_Date(u64 value) { m_date.m_value = value; }
    Unk_f68980_Date(u16 year, u8 month, u8 day) { m_date.Unk_15b7a90(year, month, day, 0, 0, 0); }
    Unk_f68980_Date(const Unk_f68980_Date& other) {
        Unk_15b7a80_set(reinterpret_cast<Unk_15b7a80*>(this),
                        reinterpret_cast<const Unk_15b7a80_arg1*>(&other));
    }
    Unk_f68980_Date& operator=(const Unk_f68980_Date& other) {
        Unk_15b7b20_set(&m_date, reinterpret_cast<const Unk_15b7b20_arg1*>(&other));
        return *this;
    }

    // The day it's in, from its start.
    inline Unk_f68980_Date Unk_Day() const {
        Unk_f68980_Date date(*this);
        const u16 year = Unk_15b80a0_get(reinterpret_cast<const Unk_15b80a0*>(this));
        const u8 month = Unk_15b80b0_get(reinterpret_cast<const Unk_15b80b0*>(this));
        const u8 day = Unk_15b80c0_get(reinterpret_cast<const Unk_15b80c0*>(this));
        if (year != 0 && month != 0 && day != 0)
            date = Unk_f68980_Date(year, month, day);
        return Unk_f68980_Date(date);
    }
    bool Unk_IsValid() const {
        return Unk_15b8100_check(reinterpret_cast<const Unk_15b8100*>(this));
    }
    bool operator>(const Unk_f68980_Date& other) const {
        return Unk_15b7d50_check(reinterpret_cast<const Unk_15b7d50*>(this),
                                 reinterpret_cast<const Unk_15b7d50_arg1*>(&other));
    }
    bool operator==(const Unk_f68980_Date& other) const {
        return Unk_15b7d70_check(reinterpret_cast<const Unk_15b7d70*>(this),
                                 reinterpret_cast<const Unk_15b7d70_arg1*>(&other));
    }

private:
    Unk_15b7b20 m_date;
};

// What the save remembers: the numbers that were had, a bit each, and the last ten with their
// dates.
struct Unk_f68980_Save {
    struct Entry {
        u64 field_0;
        u16 field_8;
    };

    inline bool Unk_Had(u16 number) const {
        const u32 index = number >> 3;
        const u32 bit = number & 7;
        return (field_1450[index] & (1 << bit)) != 0;
    }

    u8 _0[0x1450];
    u8 field_1450[0x110];
    Entry field_1560[10];
};
PKMN_OFFSET_ASSERT(Unk_f68980_Save, field_1450, 0x1450);
PKMN_OFFSET_ASSERT(Unk_f68980_Save, field_1560, 0x1560);

struct Unk_f68980_Item {
    u64 field_0;
    u32 field_8;
    u32 _c;
    // 1: only once; 4: not on the same day.
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_f68980_Item, field_10, 0x10);

// 0: it can be had; 1: it was, for good; 2: it was, that day; 3: its date is too early.
// 0x7100f68980
u32 Unk_f68980(void*, const Unk_f68980_Item* item) {
    Unk_239a418_Ref<Unk_239a418> data = Unk_24ba4e0->field_210;
    const Unk_f68980_Save& save = *reinterpret_cast<const Unk_f68980_Save*>(
        Unk_138a340_getField60Ptr(reinterpret_cast<Unk_138a340*>(data.m_ptr)));
    const u16 number = item->field_8;
    if ((item->field_10 & 1) && save.Unk_Had(number))
        return 1;
    if (item->field_10 & 4) {
        Unk_f68980_Date day(item->field_0);
        day = day.Unk_Day();
        bool later = false;
        if (day.Unk_IsValid()) {
            for (u64 i = 0; i < 10; ++i) {
                const Unk_f68980_Save::Entry& entry = save.field_1560[i];
                Unk_f68980_Date had(entry.field_0);
                had = had.Unk_Day();
                if (had.Unk_IsValid()) {
                    if (entry.field_8 == number && day == had)
                        return 2;
                    if (day > had)
                        later = true;
                }
            }
        }
        if (!later)
            return 3;
    }
    return 0;
}
