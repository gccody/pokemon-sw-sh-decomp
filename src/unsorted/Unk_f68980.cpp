// Scope: common
// Whether something with a number and a date can still be had: what the save remembers of the ones
// that were. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_1386fc0_Data.h"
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

u32 Unk_f68980(void*, const Unk_f68980_Item* item);

// The saved flags of five kinds.
struct Unk_1389810_T {
    u32 field_0 = 0;
    u8 field_4[5] = {};
    u8 field_9[15] = {};
    u8 field_18 = 0;
};
PKMN_SIZE_ASSERT(Unk_1389810_T, 0x1c);
void Unk_13871e0(Unk_1389810_T* data);

struct Unk_13872c0_T;
struct Unk_138b700_Record;
struct Unk_138b700_Self;
void Unk_138b6d0(void* a0, void* a1);
void Unk_138b700(Unk_138b700_Self* self, const Unk_138b700_Record* record);
void Unk_138b7c0(void* a0, void* a1);
bool Unk_1387260(Unk_13872c0_T* data);

struct Unk_f68410_Self {
    u8 _0[0x60];
    bool field_60;
    u32 field_64;
    bool field_68;
    u64 field_70;
    u8 _78[0x60];
    u64 field_d8;
    u8 _e0[0x8];
    u8 field_e8;
    u8 field_e9;
    bool field_ea;
    u8 _eb[0x9];
    u8 field_f4;
    u8 _f5;
    u8 field_f6;
};
PKMN_OFFSET_ASSERT(Unk_f68410_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f68410_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_f68410_Self, field_ea, 0xea);
PKMN_OFFSET_ASSERT(Unk_f68410_Self, field_f6, 0xf6);

// Marks one of an entry's five flags.
static inline void Unk_f68410_Mark(Unk_1386fc0_Block& block, u8 kind, u32 index) {
    switch (kind) {
        case 1:
            block.field_34[index] = 3;
            break;
        case 2:
            block.field_64[index] = 3;
            break;
        case 3:
            block.field_94[index] = 3;
            break;
        case 4:
            block.field_c4[index] = 3;
            break;
        case 5:
            block.field_f4[index] = 3;
            break;
    }
}

// 0x7100f68410
void Unk_f68410(void* a0) {
    Unk_f68410_Self* self = static_cast<Unk_f68410_Self*>(a0);
    if (!self->field_60 || !self->field_68)
        return;
    switch (self->field_64) {
        case 0:
        case 1:
        case 2: {
            Unk_239a418_Ref<Unk_239a418> object = Unk_24ba4e0->field_210;
            if (self->field_e8 & 1)
                Unk_138b6d0(object.Get(), &self->field_70);
            if (!(self->field_e8 & 1) && self->field_ea)
                Unk_138b700(reinterpret_cast<Unk_138b700_Self*>(object.Get()),
                            reinterpret_cast<const Unk_138b700_Record*>(&self->field_d8));
            if (self->field_e8 & 4)
                Unk_138b7c0(object.Get(), &self->field_d8);
            break;
        }
        case 3: {
            const u32 index = self->field_f4;
            if (index >= 0x30)
                return;
            Unk_1386fc0_Data data;
            Unk_1386fc0(reinterpret_cast<Unk_1389190_T*>(&data));
            if (self->field_f6 == 0) {
                Unk_f68410_Mark(data.field_0[0], self->field_e9, index);
            } else {
                Unk_f68410_Mark(data.field_0[1], self->field_e9, index);
            }
            Unk_1387040(reinterpret_cast<Unk_13870a0_T*>(&data));
            break;
        }
        case 4: {
            Unk_1389810_T local;
            Unk_13871e0(&local);
            switch (self->field_e9) {
                case 1:
                    local.field_4[0] = 3;
                    break;
                case 2:
                    local.field_4[1] = 3;
                    break;
                case 3:
                    local.field_4[2] = 3;
                    break;
                case 4:
                    local.field_4[3] = 3;
                    break;
                case 5:
                    local.field_4[4] = 3;
                    break;
            }
            Unk_1387260(reinterpret_cast<Unk_13872c0_T*>(&local));
            break;
        }
    }
}

struct Unk_f686d0_Self {
    u8 _0[0xe9];
    u8 field_e9;
};
PKMN_OFFSET_ASSERT(Unk_f686d0_Self, field_e9, 0xe9);

struct Unk_f686d0_Arg {
    u8 _0[0x68];
    u8 field_68[0x1c];
    u8 field_84;
    u8 _85;
    u8 field_86;
};
PKMN_OFFSET_ASSERT(Unk_f686d0_Arg, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_f686d0_Arg, field_86, 0x86);

static inline bool Unk_f686d0_Is3(Unk_f686d0_Self* self, Unk_f686d0_Arg* arg) {
    u32 index = arg->field_84;
    if (index >= 0x30) {
        return true;
    }
    Unk_1386fc0_Data data;
    Unk_1386fc0(reinterpret_cast<Unk_1389190_T*>(&data));
    u8 f;
    if (arg->field_86 == 0) {
        Unk_1386fc0_Block& block = data.field_0[0];
        switch (self->field_e9) {
            case 1:
                f = block.field_34[index];
                break;
            case 2:
                f = block.field_64[index];
                break;
            case 3:
                f = block.field_94[index];
                break;
            case 4:
                f = block.field_c4[index];
                break;
            case 5:
                f = block.field_f4[index];
                break;
            default:
                return true;
        }
    } else {
        Unk_1386fc0_Block& block = data.field_0[1];
        switch (self->field_e9) {
            case 1:
                f = block.field_34[index];
                break;
            case 2:
                f = block.field_64[index];
                break;
            case 3:
                f = block.field_94[index];
                break;
            case 4:
                f = block.field_c4[index];
                break;
            case 5:
                f = block.field_f4[index];
                break;
            default:
                return true;
        }
    }
    if (f == 2) {
        return false;
    }
    if (f == 4) {
        return false;
    }
    return true;
}

static inline bool Unk_f686d0_Is4(Unk_f686d0_Self* self) {
    u8 e9 = self->field_e9;
    Unk_1389810_T local;
    Unk_13871e0(&local);
    u8 f;
    switch (e9) {
        case 1:
            f = local.field_4[0];
            break;
        case 2:
            f = local.field_4[1];
            break;
        case 3:
            f = local.field_4[2];
            break;
        case 4:
            f = local.field_4[3];
            break;
        case 5:
            f = local.field_4[4];
            break;
        default:
            return true;
    }
    if (f == 2) {
        return false;
    }
    if (f == 4) {
        return false;
    }
    return true;
}

// 0x7100f686d0
u32 Unk_f686d0(void* a0, u32 a1, void* a2) {
    Unk_f686d0_Arg* arg = static_cast<Unk_f686d0_Arg*>(a2);
    Unk_f686d0_Self* self = static_cast<Unk_f686d0_Self*>(a0);
    switch (a1) {
        case 0:
        case 1:
        case 2:
            return Unk_f68980(self, reinterpret_cast<const Unk_f68980_Item*>(arg->field_68));
        case 3:
            return Unk_f686d0_Is3(self, arg);
        case 4:
            return Unk_f686d0_Is4(self);
    }
    return true;
}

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
