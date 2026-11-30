// Scope: common
#include "unsorted/Unk_5c5de0.h"

#include "unsorted/Unk_5c5de0_Time.h"

// The setters of field_120's flag and count, and the copies of field_140's
// values from and to the owner's (src/unsorted/leaf/Unk_596d30.cpp).
struct Unk_5a0790;
void Unk_5a0790_setField0(Unk_5a0790* self, u32 value);
struct Unk_5a07b0;
void Unk_5a07b0_setField4(Unk_5a07b0* self, u32 value);
struct Unk_5c6120;
struct Unk_5c6120_arg1;
void Unk_5c6120_set(Unk_5c6120* self, const Unk_5c6120_arg1* value, const void* arg3);
struct Unk_5c6380;
struct Unk_5c6380_arg1;
void Unk_5c6380_set(const Unk_5c6380* self, Unk_5c6380_arg1* value);

// The curves, by their type (a byte of the table): each takes its data and a
// time.
extern f32 (*const Unk_2398650[6])(const void* data, f32 time);
extern float32x4_t (*const Unk_2398590[10])(const void* data, f32 time);

namespace {

// A callable's four words (Unk_23d4470_Callable's field_0 to field_18).
struct CallableHeader {
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
};

// Moves a callable into another, the other's disposed of first: the storage
// by the callable's own function, then its four words copied as one.
inline void MoveCallable(Unk_23d4470_Callable& to, Unk_23d4470_Callable& from) {
    if (void (*manager)(void*) = to.field_8) {
        to.Clear();
        manager(to.field_20);
    }
    if (from.field_10 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(from.field_10)(from.field_20, to.field_20);
        *reinterpret_cast<CallableHeader*>(&to) = *reinterpret_cast<const CallableHeader*>(&from);
    }
}

}  // namespace

// 0x71005c5de0
Unk_5c5de0::Unk_5c5de0(void* arg1, Unk_5c5de0_Owner* owner) : field_0(owner) {
    Unk_5a0610(&field_120);
    Unk_5c6110(&field_140);
}

// 0x71005c5e40
void Unk_5c5de0::Unk_5c5e40(Unk_23d4c18& holder) {
    field_10.field_8 = holder.field_8;
    MoveCallable(field_10.field_10, holder.field_10);
    MoveCallable(field_10.field_90, holder.field_90);

    const Unk_5b4150_Table* root = field_10.field_8.m_ptr != nullptr ? Root() : nullptr;
    Unk_5a0630(&field_120);
    if (root != nullptr) {
        const Unk_5b4150_Table* table = root->GetPointer<Unk_5b4150_Table>(4);
        Unk_5a0790_setField0(reinterpret_cast<Unk_5a0790*>(&field_120), table->Get<u32>(4, 0) != 0);
        Unk_5a07b0_setField4(reinterpret_cast<Unk_5a07b0*>(&field_120), table->Get<u32>(8, 0));
        Unk_5a07d0(&field_120, static_cast<f32>(table->Get<u32>(6, 0) - 1));
    }
    Unk_5c6120_set(reinterpret_cast<Unk_5c6120*>(&field_140),
                   static_cast<const Unk_5c6120_arg1*>(field_0->field_78), nullptr);
}

// 0x71005c60d0
void Unk_5c5de0::Unk_5c60d0() {
    if (field_10.field_8.m_ptr != nullptr)
        Unk_5c6380_set(reinterpret_cast<const Unk_5c6380*>(&field_140),
                       static_cast<Unk_5c6380_arg1*>(field_0->field_78));
}

// 0x71005c60f0
void Unk_5c5de0::Unk_5c60f0(f32 time) {
    if (field_10.field_8.m_ptr != nullptr)
        Unk_5a0650(&field_120, time);
}

// 0x71005c6170
void Unk_5c6170(Unk_5c6180_Object* self, const Unk_5b4150_Table* table, f32 time) {
    if (table != nullptr)
        Unk_5c6180(self, table, time);
}

namespace {

// A curve's value at a time: the function of its type, on its data.
inline f32 EvaluateFloat(u8 type, const void* data, f32 time) {
    return Unk_2398650[type](data, time);
}
inline float32x4_t EvaluateVector(u8 type, const void* data, f32 time) {
    return Unk_2398590[type](data, time);
}

}  // namespace

// 0x71005c6180
void Unk_5c6180(Unk_5c6180_Object* self, const Unk_5b4150_Table* table, f32 time) {
    self->field_0 = EvaluateFloat(table->Get<u8>(6, 0), table->GetPointer<void>(8), time);
    self->field_4 = EvaluateFloat(table->Get<u8>(0xa, 0), table->GetPointer<void>(0xc), time);
    self->field_10 = EvaluateVector(table->Get<u8>(0xe, 0), table->GetPointer<void>(0x10), time);
    self->field_20 = EvaluateVector(table->Get<u8>(0x12, 0), table->GetPointer<void>(0x14), time);
    self->field_30 = EvaluateVector(table->Get<u8>(0x16, 0), table->GetPointer<void>(0x18), time);
}

// 0x71005c63d0: now, as a time in GMT.
nn::time::PosixTime Unk_5c63d0() {
    nn::time::PosixTime now;
    nn::time::StandardUserSystemClock::GetCurrentTime(&now);
    nn::time::CalendarTime calendar;
    nn::time::CalendarAdditionalInfo info;
    nn::time::ToCalendarTime(&calendar, &info, now);
    int count;
    nn::time::TimeZoneRule rule;
    nn::time::LoadTimeZoneRule(&rule, nn::time::LocationName{"GMT"});
    nn::time::PosixTime times[2];
    nn::time::ToPosixTime(&count, times, 2, calendar, rule);
    return times[0];
}

// 0x71005c6460
nn::time::ClockSnapshot Unk_5c6460() {
    nn::time::ClockSnapshot snapshot;
    nn::time::ClockSnapshot::CreateWithStandardSystemClock(&snapshot);
    return snapshot;
}
