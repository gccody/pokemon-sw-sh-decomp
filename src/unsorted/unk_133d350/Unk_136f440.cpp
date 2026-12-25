// Scope: common
// Writes the time to an object's block and the block to the scrambled block
// store (src/unsorted/families/Unk_13471e0.h). Placeholder names: rename once
// the classes are known.
#include <ctime>

#include <types.h>

struct Unk_eadcf0;
struct Unk_24ba4e0_Type;
struct Unk_136f270_T;
struct Unk_13471e0_Store {
    template <class T>
    bool Unk_13456e0(const u32& key, T* const& data, const u64& size);
};
template <>
bool Unk_13471e0_Store::Unk_13456e0<Unk_136f270_T>(const u32& key,
                                                   Unk_136f270_T* const& data,
                                                   const u64& size);
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
u64 Unk_eadcf0_getField50(const Unk_eadcf0*);
tm Unk_eadb10(u64 time);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
extern void* Unk_24ba588;

// A date and time in 32 bits (the month from 0, the year from 1900, as tm's).
struct Unk_136f440_Time {
    u32 year : 12;
    u32 month : 4;
    u32 day : 5;
    u32 hour : 5;
    u32 minute : 6;
};
PKMN_SIZE_ASSERT(Unk_136f440_Time, 0x4);

struct Unk_136f440_Data {
    u32 field_0;
    Unk_136f440_Time field_4;
};
PKMN_SIZE_ASSERT(Unk_136f440_Data, 0x8);

struct Unk_136f440_Self {
    u8 _0[0x60];
    Unk_136f440_Data field_60;
};
PKMN_OFFSET_ASSERT(Unk_136f440_Self, field_60, 0x60);

// The block's key: 8 bytes on the stack (0x710136f200 and 0x710136f3b0 show
// it too), of which only the first four are set.
struct Unk_136f440_Key {
    explicit Unk_136f440_Key(u32 key) : field_0(key) {}

    u32 field_0;
    u32 field_4;
};

// Writes the clock's time, and returns the data.
static inline Unk_136f440_Data* Unk_136f440_SetTime(Unk_136f440_Self* self) {
    tm now = Unk_eadb10(Unk_eadcf0_getField50(static_cast<const Unk_eadcf0*>(Unk_24ba588)));
    u32 minute = now.tm_min;
    u32 hour = now.tm_hour;
    u32 day = now.tm_mday;
    u32 month = now.tm_mon;
    u32 year = now.tm_year;
    Unk_136f440_Data* data = &self->field_60;
    self->field_60.field_4.minute = minute;
    self->field_60.field_4.hour = hour;
    self->field_60.field_4.day = day;
    self->field_60.field_4.year = year;
    self->field_60.field_4.month = month;
    return data;
}

// 0x710136f440
void Unk_136f440(void* a0) {
    Unk_136f440_Data* data = Unk_136f440_SetTime(static_cast<Unk_136f440_Self*>(a0));
    Unk_13471e0_Store* store = Unk_137e480(Unk_24ba4e0, 0);
    Unk_136f270_T* block = reinterpret_cast<Unk_136f270_T*>(data);
    store->Unk_13456e0<Unk_136f270_T>(Unk_136f440_Key(0x8cbbfd90).field_0, block, sizeof(*data));
}
