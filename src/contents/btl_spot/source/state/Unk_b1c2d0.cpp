// Scope: common
//
// Helpers of the battle spot's state Unk_23ce160 (src/contents/btl_spot/
// source/state/Unk_b1ca10.h) that fill in the object at its +0x90 from its
// results and the saved block. Placeholder names: rename once the classes are
// known.
#include <nn/os.h>
#include <nn/time.h>
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "unsorted/net_request/Unk_b1c660_Callable.h"

// 0x7100abf970
Unk_abf970_Result Unk_abf970(const nn::time::CalendarTime& time);

// Getters of the object (src/unsorted/leaf/Unk_ab97a0.cpp, each with a
// placeholder type of its own): the tables of the two sides.
struct Unk_abaf70;
struct Unk_abaf80;
struct Unk_ac1b10_Table;
const Unk_ac1b10_Table* Unk_abaf70_getField1910(const Unk_abaf70* self);
const Unk_ac1b10_Table* Unk_abaf80_getField1918(const Unk_abaf80* self);

// What a side's table gives for a value.
u32 Unk_ac1b10(const Unk_ac1b10_Table* table, u32 value);
u32 Unk_ac1c60(const Unk_ac1b10_Table* table, u32 value);
u32 Unk_ac1ce0(const Unk_ac1b10_Table* table, u32 value);

// The values, capped at 9999999.
u32 Unk_ac0c60(u64 value);
u32 Unk_ac14f0(u32 value);
u32 Unk_ac1510(u32 value);
u32 Unk_ac1530(u32 value);

// A result's value when its kind is 3, otherwise 0.
static inline u32 Unk_b1c2d0_Value(const Unk_b077d0_Result* result) {
    return result->field_2c == 3 ? result->field_14 : 0;
}

// Fills in a side of the state's object from its table, its slot of the
// saved block and its value.
static inline void Unk_b1c2d0_Fill(Unk_23ce160* self,
                                   int index,
                                   const Unk_ac1b10_Table* table,
                                   const Unk_1386a80_Slot& slot,
                                   const Unk_23ce160_70& value) {
    u32 rank = slot.field_0;
    self->field_90.Get()->field_1a0[index].field_0 = Unk_ac1ce0(table, rank);
    self->field_90.Get()->field_1a0[index].field_4 = Unk_ac1b10(table, rank) + 1;
    self->field_90.Get()->field_1a0[index].field_8 = Unk_ac1c60(table, rank);
    self->field_90.Get()->field_1a0[index].field_c = Unk_ac0c60(slot.field_10);
    self->field_90.Get()->field_1a0[index].field_20 =
        Unk_ac14f0(value.field_4c + value.field_50 + value.field_54);
    self->field_90.Get()->field_1a0[index].field_24 = Unk_ac1510(value.field_4c);
    self->field_90.Get()->field_1a0[index].field_28 = Unk_ac1530(value.field_50);
}

// 0x7100b1c2d0
bool Unk_b1c2d0(Unk_23ce160* self) {
    if (!self->field_13e8.m_engaged || !self->field_1c40.m_engaged || !self->field_12d8.m_engaged ||
        !self->field_1350.m_engaged)
        return false;
    Unk_ab97c0* object = Unk_afc380(self);
    if (object == nullptr)
        return false;
    if (Unk_abaf70_getField1910(reinterpret_cast<const Unk_abaf70*>(object)) == nullptr)
        return false;
    if (Unk_abaf80_getField1918(reinterpret_cast<const Unk_abaf80*>(object)) == nullptr)
        return false;
    if (self->field_90.Get() == nullptr)
        return false;
    object = Unk_afc380(self);
    if (object == nullptr)
        return false;

    Unk_1386a80_Data data;
    Unk_1386a80(&data);

    const Unk_b077d0_Result& mine = self->field_13e8.m_value;
    const Unk_b077d0_Result& theirs = self->field_1c40.m_value;
    if (Unk_b1c2d0_Value(&mine) != Unk_b1c2d0_Value(&theirs) || mine.field_38 != theirs.field_38 ||
        mine.field_40 != theirs.field_40)
        return false;
    self->field_90.Get()->field_128 = Unk_b1c2d0_Value(&mine);

    nn::time::CalendarTime calendar;
    nn::time::CalendarAdditionalInfo info;
    nn::time::PosixTime time = {static_cast<int64_t>(mine.field_38)};
    if (!nn::time::ToCalendarTime(&calendar, &info, time).IsSuccess())
        return false;
    self->field_90.Get()->field_130 = Unk_abf970(calendar);
    time = {static_cast<int64_t>(mine.field_40)};
    if (!nn::time::ToCalendarTime(&calendar, &info, time).IsSuccess())
        return false;
    self->field_90.Get()->field_168 = Unk_abf970(calendar);

    Unk_b1c2d0_Fill(self, 0, Unk_abaf70_getField1910(reinterpret_cast<const Unk_abaf70*>(object)),
                    data.field_0[0], self->field_12d8.m_value);
    Unk_b1c2d0_Fill(self, 1, Unk_abaf80_getField1918(reinterpret_cast<const Unk_abaf80*>(object)),
                    data.field_0[1], self->field_1350.m_value);
    return true;
}

// What a side's table keeps at +0x60 (src/unsorted/leaf).
struct Unk_ac1b00;
u32 Unk_ac1b00_getField60(const Unk_ac1b00* self);

// What gives the server's time: the client a global leads to, and the time as NEX packs it.
struct Unk_6a4d50;
extern Unk_6a4d50* Unk_2778bf8;
u64 Unk_6a4d50_getFieldb0(const Unk_6a4d50* self);
struct Unk_15b7a70;
void Unk_15b7a70_set(Unk_15b7a70* self);
struct Unk_b077d0_Time {
    Unk_b077d0_Time() { Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(this)); }

    u64 field_0;
};
bool Unk_1647e00(u64 client, void* time);
u64 Unk_15b8140(const Unk_b077d0_Time* time);

// Whether the result is of another season than the one with the id.
static inline bool Unk_b1c030_Differs(u32 id, const Unk_b077d0_Result& result) {
    return result.field_0 != id;
}

// Puts the state's two results in their slots of the saved block: a slot that had another season's
// starts anew, with the time zone it's in now.
// 0x7100b1c030
bool Unk_b1c030(Unk_23ce160* self) {
    if (!self->field_13e8.m_engaged || !self->field_1c40.m_engaged || !self->field_12d8.m_engaged ||
        !self->field_1350.m_engaged)
        return false;
    Unk_ab97c0* object = Unk_afc380(self);
    if (object == nullptr)
        return false;
    if (Unk_abaf70_getField1910(reinterpret_cast<const Unk_abaf70*>(object)) == nullptr)
        return false;
    if (Unk_abaf80_getField1918(reinterpret_cast<const Unk_abaf80*>(object)) == nullptr)
        return false;
    Unk_1386a80_Data data = Unk_1386a80_Read();
    if (Unk_2778bf8 == nullptr)
        return false;
    u64 client = Unk_6a4d50_getFieldb0(Unk_2778bf8);
    if (client == 0)
        return false;
    Unk_b077d0_Time now;
    if (!Unk_1647e00(client, &now))
        return false;
    nn::time::CalendarTime calendar;
    nn::time::CalendarAdditionalInfo info;
    if (self->field_13e8.m_engaged && self->field_12d8.m_engaged) {
        if (Unk_b1c030_Differs(data.field_0[0].field_20.field_0, self->field_13e8.m_value)) {
            nn::time::PosixTime time = {static_cast<int64_t>(Unk_15b8140(&now))};
            if (!nn::time::ToCalendarTime(&calendar, &info, time).IsSuccess())
                return false;
            data.field_0[0].field_8 = info.field_14;
            data.field_0[0].field_1 = 0;
            data.field_0[0].field_0 = self->field_12d8.m_value.field_68;
            data.field_0[0].field_10 = 0;
            data.field_0[0].field_4 = self->field_12d8.m_value.field_6a;
        }
        if (self->field_2498.Get() != nullptr)
            data.field_0[0].field_c =
                Unk_ac1b00_getField60(reinterpret_cast<const Unk_ac1b00*>(self->field_2498.Get()));
        data.field_0[0].field_20 = self->field_13e8.m_value;
    }
    if (self->field_1c40.m_engaged && self->field_1350.m_engaged) {
        if (Unk_b1c030_Differs(data.field_0[1].field_20.field_0, self->field_1c40.m_value)) {
            nn::time::PosixTime time = {static_cast<int64_t>(Unk_15b8140(&now))};
            if (!nn::time::ToCalendarTime(&calendar, &info, time).IsSuccess())
                return false;
            data.field_0[1].field_8 = info.field_14;
            data.field_0[1].field_1 = 0;
            data.field_0[1].field_0 = self->field_1350.m_value.field_68;
            data.field_0[1].field_10 = 0;
            data.field_0[1].field_4 = self->field_1350.m_value.field_6a;
        }
        if (self->field_24a0.Get() != nullptr)
            data.field_0[1].field_c =
                Unk_ac1b00_getField60(reinterpret_cast<const Unk_ac1b00*>(self->field_24a0.Get()));
        data.field_0[1].field_20 = self->field_1c40.m_value;
    }
    return Unk_13868e0(&data);
}

// The battle spot's state class (src/contents/btl_spot/source/state/
// Unk_afb530.cpp), as far as it's used here: its type getter, out of line
// (0x7100ac5b50).
class Unk_23cd4a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The object a handle counts, as a T, or null when there's none or it isn't
// one (as in src/contents/btl_spot/source/state/Unk_b16c90.cpp).
template <class T>
static inline T* Unk_b1c660_As(Unk_239a418_Handle* handle) {
    if (handle == nullptr || handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<T*>(object);
    return nullptr;
}

// What the app state keeps at +0x60 (src/unsorted/leaf/Unk_afb5b0.cpp's
// getter, declared there over a placeholder of its own), handed to
// 0x71010d4570.
struct Unk_afb5f0;
struct Unk_10d4570_Arg;
Unk_10d4570_Arg* Unk_afb5f0_getField60(const Unk_afb5f0* self);

// What the callables store: the state, the id, the values to set when it's
// done and when it isn't, and the state's handle (they do nothing once the
// state is gone).
struct Unk_b1c660_Capture {
    Unk_23ce160* m_state;
    u64 m_id;
    u32 m_done;
    u32 m_failed;
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
PKMN_OFFSET_ASSERT(Unk_b1c660_Capture, m_done, 0x10);
PKMN_OFFSET_ASSERT(Unk_b1c660_Capture, m_handle, 0x18);

struct Unk_b1c660_Capture2 {
    Unk_23ce160* m_state;
    u32 m_done;
    u32 m_failed;
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
PKMN_OFFSET_ASSERT(Unk_b1c660_Capture2, m_handle, 0x10);

// The callables' functions: this TU's own (its lambdas), so their addresses
// aren't loaded through the GOT: hidden. Their copies and destructors are in
// src/unsorted/leaf/Unk_b1cf40.cpp.
struct Unk_b1e6e0;
struct Unk_b1e7a0;
struct Unk_b1e7e0;
struct Unk_b1e7e0_arg1;
struct Unk_b1e810;
struct Unk_b1e810_arg1;
void Unk_b1e6e0_call(const Unk_b1e6e0* self,
                     const void* const* data,
                     const u64* size,
                     const u32* code) __attribute__((visibility("hidden")));
void Unk_b1e7a0_call(Unk_b1e7a0* self) __attribute__((visibility("hidden")));
void Unk_b1e7e0_call(const Unk_b1e7e0* self, Unk_b1e7e0_arg1* to)
    __attribute__((visibility("hidden")));
void Unk_b1e810_call(const Unk_b1e810* self, Unk_b1e810_arg1* to)
    __attribute__((visibility("hidden")));
struct Unk_b1e840;
struct Unk_b1e8b0;
struct Unk_b1e8f0;
struct Unk_b1e8f0_arg1;
struct Unk_b1e920;
struct Unk_b1e920_arg1;
void Unk_b1e840_call(const Unk_b1e840* self, const u32* status)
    __attribute__((visibility("hidden")));
void Unk_b1e8b0_call(Unk_b1e8b0* self) __attribute__((visibility("hidden")));
void Unk_b1e8f0_call(const Unk_b1e8f0* self, Unk_b1e8f0_arg1* to)
    __attribute__((visibility("hidden")));
void Unk_b1e920_call(const Unk_b1e920* self, Unk_b1e920_arg1* to)
    __attribute__((visibility("hidden")));

// 0x71010d4570: starts the request, calling `received` with the data and
// `finished` with its status.
bool Unk_10d4570(u32 id,
                 u32 value,
                 Unk_10d4570_Arg* arg,
                 const Unk_b1c660_Callable<void(const void*, u64, u32)>& received,
                 const Unk_b1c660_Callable<void(u32)>& finished);

// A global object (0x71024ba668): its +0xb8 object's handle gives, through
// 0x7100e71830, what has the value 0x71011009c0 clears at +0x80.
struct Unk_11009c0;
void Unk_11009c0_clearField78(Unk_11009c0* self);
struct Unk_e71830_Object {
    u8 _0[0x80];
    Unk_11009c0* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e71830_Object, field_80, 0x80);
Unk_e71830_Object* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);
struct Unk_24ba668_Object {
    u8 _0[0xb8];
    Unk_239a418* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Object, field_b8, 0xb8);
extern Unk_24ba668_Object* Unk_24ba668;

// The value of the entry of the slot the result names, when that's for the id, otherwise 0.
static inline u32 Unk_b1c660_Value(const Unk_1386a80_Data& data,
                                   const Unk_b077d0_Result& result,
                                   u64 id) {
    const Unk_1386a80_Entry& entry =
        result.field_10 == 0 ? data.field_0[0].field_870 : data.field_0[1].field_870;
    if (entry.field_4 != static_cast<u32>(id))
        return 0;
    return entry.field_0;
}

// A reference of its own to the object's handle.
static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_b1c660_Hold(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    Unk_239a418_Ref<Unk_239a418_Handle> copy(handle.Get());
    return Unk_239a418_Ref<Unk_239a418_Handle>(std::move(copy));
}

static inline s64 Unk_b1c660_Now() {
    return nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
}

// 0x7100b1c660
void Unk_b1c660(Unk_23ce160* self, u32 next, u32 done, u32 failed, u64 id) {
    u32 value = 0;
    if (Unk_ab97c0* object = Unk_afc380(self)) {
        Unk_b077d0_Result result = Unk_ab97d0_get(object);
        if (result.field_0 != 0 && result.field_848 == 0x644) {
            Unk_1386a80_Data data = Unk_1386a80_Read();
            value = Unk_b1c660_Value(data, result, id);
        }
    }
    Unk_10d4570_Arg* arg = Unk_afb5f0_getField60(reinterpret_cast<const Unk_afb5f0*>(
        Unk_b1c660_As<Unk_23cd4a8>(reinterpret_cast<Unk_239a418_Handle*>(self->field_68.Get()))));
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    bool ok = Unk_10d4570(id, value, arg,
                          Unk_b1c660_Callable<void(const void*, u64, u32)>(
                              Unk_b1c660_Capture{self, id, done, failed, handle}, Unk_b1e6e0_call,
                              Unk_b1e7a0_call, Unk_b1e7e0_call, Unk_b1e810_call),
                          Unk_b1c660_Callable<void(u32)>(
                              Unk_b1c660_Capture2{self, done, failed, handle}, Unk_b1e840_call,
                              Unk_b1e8b0_call, Unk_b1e8f0_call, Unk_b1e920_call));
    self->field_78 = Unk_b1c660_Now();
    Unk_11009c0_clearField78(
        Unk_e71830(Unk_b1c660_Hold(Unk_24ba668->field_b8->m_handle))->field_80);
    self->field_98 = ok ? next : failed;
}
