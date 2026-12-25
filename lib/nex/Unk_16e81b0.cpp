// Scope: common
// nn::pia::nex: a community's setting (made or changed) given to NEX's.
#include <nn/nex/String.h>
#include <nn/nex/qVector.h>
#include <pia/common/Unk_165e060.h>

struct Unk_15a73b0;
struct Unk_15b2f20;
struct Unk_15b7a80;
struct Unk_15b7a80_arg1;
struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
struct Unk_15b8100;
struct Unk_165be70;
struct Unk_165c080_arg0;
struct Unk_165c180;
struct Unk_16f1430;
struct Unk_16f1440;
struct Unk_16f14a0;
struct Unk_16f14b0;
struct Unk_1715a40;
struct Unk_1715a50;
struct Unk_1715a60;
struct Unk_1715a90;
struct Unk_1715aa0;
struct Unk_1715ab0;
struct Unk_1715c90;
struct Unk_1715ca0;
struct Unk_17360d0;
struct Unk_17360e0;

void Unk_15a7310(void* self);
void Unk_15a73b0_set(Unk_15a73b0* self, u32 value);
void Unk_15a73d0(void* self, u32 index, u32 value);
void Unk_15b38d0(Unk_15b2f20* self, const nn::nex::String& value);
void Unk_15b7a80_set(Unk_15b7a80* self, const Unk_15b7a80_arg1* value);
void Unk_15b7b20_set(Unk_15b7b20* self, const Unk_15b7b20_arg1* value);
bool Unk_15b8100_check(const Unk_15b8100* self);
u64 Unk_165be70_get(const Unk_165be70* self);
u32 Unk_165c080(const Unk_165c080_arg0* self);
u32 Unk_165c180_get(const Unk_165c180* self);
const u8* Unk_16f1430_get(const Unk_16f1430* self);
const u8* Unk_16f1440_get(const Unk_16f1440* self);
u32 Unk_16f1450(u64 self, u32 index);
bool Unk_16f1470(void* self, u32 index);
const u8* Unk_16f14a0_get(const Unk_16f14a0* self);
const u8* Unk_16f14b0_get(const Unk_16f14b0* self);
void Unk_16f14c0(void* self, void* out);
u32 Unk_1715a40_get(const Unk_1715a40* self);
u16 Unk_1715a50_get(const Unk_1715a50* self);
u16 Unk_1715a60_get(const Unk_1715a60* self);
u32 Unk_1715a70(u64 self, u32 index);
const u8* Unk_1715a90_get(const Unk_1715a90* self);
bool Unk_1715aa0_get(const Unk_1715aa0* self);
const u8* Unk_1715ab0_get(const Unk_1715ab0* self);
void Unk_1715ac0(void* self, void* out);
bool Unk_1715c80_get(u64 self);
const u8* Unk_1715c90_get(const Unk_1715c90* self);
const u8* Unk_1715ca0_get(const Unk_1715ca0* self);
u16 Unk_17360d0_get(const Unk_17360d0* self);
u16 Unk_17360e0_get(const Unk_17360e0* self);

// NEX's time (lib/nex/Unk_15b7a90.h), with the copies its users call.
class Unk_15b7b20 {
public:
    Unk_15b7b20() {}
    Unk_15b7b20(const Unk_15b7b20& other) {
        Unk_15b7a80_set(reinterpret_cast<Unk_15b7a80*>(this), reinterpret_cast<const Unk_15b7a80_arg1*>(&other));
    }
    Unk_15b7b20& operator=(const Unk_15b7b20& other) {
        Unk_15b7b20_set(this, reinterpret_cast<const Unk_15b7b20_arg1*>(&other));
        return *this;
    }

    void Unk_15b7a90(u16 year, u8 month, u8 day, u8 hour, u8 minute, u8 second);
    bool Unk_IsValid() const { return Unk_15b8100_check(reinterpret_cast<const Unk_15b8100*>(this)); }

    u64 m_value;
};
extern const Unk_15b7b20* const Unk_27f2a18;  // no time

// Pia's time.
struct Unk_16e81b0_Time {
    u8 _0[0x8];
    u16 m_Year;
    u8 m_Month;
    u8 m_Day;
    u8 m_Hour;
    u8 m_Minute;
    u8 m_Second;
    bool m_IsSet;
};

// NEX's setting of a community.
struct Unk_16e81b0_Setting {
    void Unk_SetId(u32 value) { field_c = value; }
    void Unk_Set20(u16 value) { field_20 = value; }
    void Unk_Set22(u16 value) { field_22 = value; }
    void Unk_SetName(const nn::nex::String& value) { Unk_15b38d0(reinterpret_cast<Unk_15b2f20*>(this), value); }
    void Unk_SetText(const nn::nex::String& value) { field_68 = value; }
    void Unk_SetData(nn::nex::qVector<u8> value) { field_a8 = value; }
    void Unk_SetStart(const Unk_15b7b20& value) { field_c0 = value; }
    void Unk_SetEnd(const Unk_15b7b20& value) { field_c8 = value; }

    u8 _0[0xc];
    u32 field_c;
    u8 _10[0x10];
    u16 field_20;
    u16 field_22;
    u8 _24[0x44];
    nn::nex::String field_68;
    u8 _90[0x18];
    nn::nex::qVector<u8> field_a8;
    Unk_15b7b20 field_c0;
    Unk_15b7b20 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_16e81b0_Setting, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16e81b0_Setting, field_c8, 0xc8);

struct Unk_16e81b0_Self {
    u8 _0[0xd8];
    Unk_16e81b0_Setting* field_d8;
};

// Reads the fields from the last to the first.
static inline void Unk_Convert(const Unk_16e81b0_Time& from, Unk_15b7b20* to) {
    u8 second = from.m_Second;
    u8 minute = from.m_Minute;
    u8 hour = from.m_Hour;
    u8 day = from.m_Day;
    u8 month = from.m_Month;
    u16 year = from.m_Year;
    to->Unk_15b7a90(year, month, day, hour, minute, second);
}

template <typename T>
static inline const T* Unk_As(const void* object) {
    return static_cast<const T*>(object);
}
// A text of Pia's, in either of two encodings.
static inline bool Unk_IsWide(const u8* text) {
    return Unk_165c180_get(reinterpret_cast<const Unk_165c180*>(text)) == 2;
}
template <typename T>
static inline const T* Unk_GetText(const u8* text) {
    return reinterpret_cast<const T*>(Unk_165be70_get(reinterpret_cast<const Unk_165be70*>(text)));
}

// 0x71016e81b0
nn::pia::Unk_165e060 Unk_16e81b0(void* a0, void* setting) {
    Unk_16e81b0_Self* self = static_cast<Unk_16e81b0_Self*>(a0);
    Unk_15a7310(self->field_d8);
    self->field_d8->Unk_Set22(Unk_17360e0_get(Unk_As<Unk_17360e0>(setting)));
    self->field_d8->Unk_Set20(Unk_17360d0_get(Unk_As<Unk_17360d0>(setting)));
    const Unk_16e81b0_Time* start = reinterpret_cast<const Unk_16e81b0_Time*>(Unk_16f1430_get(Unk_As<Unk_16f1430>(setting)));
    if (start->m_IsSet) {
        Unk_15b7b20 time;
        Unk_Convert(*start, &time);
        if (!time.Unk_IsValid()) return nn::pia::Unk_165e060Value<0x10c07>();
        self->field_d8->Unk_SetStart(time);
    } else {
        self->field_d8->Unk_SetStart(Unk_15b7b20(*Unk_27f2a18));
    }
    const Unk_16e81b0_Time* end = reinterpret_cast<const Unk_16e81b0_Time*>(Unk_16f1440_get(Unk_As<Unk_16f1440>(setting)));
    if (end->m_IsSet) {
        Unk_15b7b20 time;
        Unk_Convert(*end, &time);
        if (!time.Unk_IsValid()) return nn::pia::Unk_165e060Value<0x10c07>();
        self->field_d8->Unk_SetEnd(time);
    } else {
        self->field_d8->Unk_SetEnd(Unk_15b7b20(*Unk_27f2a18));
    }
    nn::nex::qVector<u8> data;
    Unk_16f14c0(setting, &data);
    self->field_d8->Unk_SetData(data);
    for (u32 i = 0; i < 6; ++i) {
        if (Unk_16f1470(setting, i)) {
            Unk_15a73d0(self->field_d8, i, Unk_16f1450(reinterpret_cast<u64>(setting), i));
        }
    }
    if (Unk_IsWide(Unk_16f14a0_get(Unk_As<Unk_16f14a0>(setting)))) {
        self->field_d8->Unk_SetName(nn::nex::String(Unk_GetText<char16_t>(Unk_16f14a0_get(Unk_As<Unk_16f14a0>(setting)))));
    } else {
        self->field_d8->Unk_SetName(nn::nex::String(Unk_GetText<char>(Unk_16f14a0_get(Unk_As<Unk_16f14a0>(setting)))));
    }
    if (Unk_165c080(reinterpret_cast<const Unk_165c080_arg0*>(Unk_16f14b0_get(Unk_As<Unk_16f14b0>(setting)))) != 0) {
        if (Unk_IsWide(Unk_16f14b0_get(Unk_As<Unk_16f14b0>(setting)))) {
            self->field_d8->Unk_SetText(nn::nex::String(Unk_GetText<char16_t>(Unk_16f14b0_get(Unk_As<Unk_16f14b0>(setting)))));
        } else {
            self->field_d8->Unk_SetText(nn::nex::String(Unk_GetText<char>(Unk_16f14b0_get(Unk_As<Unk_16f14b0>(setting)))));
        }
        Unk_15a73b0_set(reinterpret_cast<Unk_15a73b0*>(self->field_d8), 1);
    } else {
        Unk_15a73b0_set(reinterpret_cast<Unk_15a73b0*>(self->field_d8), 0);
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016e8890
nn::pia::Unk_165e060 Unk_16e8890(void* a0, void* setting) {
    Unk_16e81b0_Self* self = static_cast<Unk_16e81b0_Self*>(a0);
    if (!Unk_1715c80_get(reinterpret_cast<u64>(setting))) return nn::pia::Unk_165e060Value<0x10c07>();
    Unk_15a7310(self->field_d8);
    self->field_d8->Unk_SetId(Unk_1715a40_get(Unk_As<Unk_1715a40>(setting)));
    self->field_d8->Unk_Set22(Unk_1715a60_get(Unk_As<Unk_1715a60>(setting)));
    self->field_d8->Unk_Set20(Unk_1715a50_get(Unk_As<Unk_1715a50>(setting)));
    const Unk_16e81b0_Time* start = reinterpret_cast<const Unk_16e81b0_Time*>(Unk_1715c90_get(Unk_As<Unk_1715c90>(setting)));
    if (start->m_IsSet) {
        Unk_15b7b20 time;
        Unk_Convert(*start, &time);
        if (!time.Unk_IsValid()) return nn::pia::Unk_165e060Value<0x10c07>();
        self->field_d8->Unk_SetStart(time);
    } else {
        self->field_d8->Unk_SetStart(Unk_15b7b20(*Unk_27f2a18));
    }
    const Unk_16e81b0_Time* end = reinterpret_cast<const Unk_16e81b0_Time*>(Unk_1715ca0_get(Unk_As<Unk_1715ca0>(setting)));
    if (end->m_IsSet) {
        Unk_15b7b20 time;
        Unk_Convert(*end, &time);
        if (!time.Unk_IsValid()) return nn::pia::Unk_165e060Value<0x10c07>();
        self->field_d8->Unk_SetEnd(time);
    } else {
        self->field_d8->Unk_SetEnd(Unk_15b7b20(*Unk_27f2a18));
    }
    nn::nex::qVector<u8> data;
    Unk_1715ac0(setting, &data);
    self->field_d8->Unk_SetData(data);
    for (u32 i = 0; i < 6; ++i) {
        Unk_15a73d0(self->field_d8, i, Unk_1715a70(reinterpret_cast<u64>(setting), i));
    }
    if (Unk_IsWide(Unk_1715ab0_get(Unk_As<Unk_1715ab0>(setting)))) {
        self->field_d8->Unk_SetName(nn::nex::String(Unk_GetText<char16_t>(Unk_1715ab0_get(Unk_As<Unk_1715ab0>(setting)))));
    } else {
        self->field_d8->Unk_SetName(nn::nex::String(Unk_GetText<char>(Unk_1715ab0_get(Unk_As<Unk_1715ab0>(setting)))));
    }
    if (Unk_1715aa0_get(Unk_As<Unk_1715aa0>(setting))) {
        Unk_15a73b0_set(reinterpret_cast<Unk_15a73b0*>(self->field_d8), 1);
    }
    if (Unk_165c080(reinterpret_cast<const Unk_165c080_arg0*>(Unk_1715a90_get(Unk_As<Unk_1715a90>(setting)))) != 0) {
        if (Unk_IsWide(Unk_1715a90_get(Unk_As<Unk_1715a90>(setting)))) {
            self->field_d8->Unk_SetText(nn::nex::String(Unk_GetText<char16_t>(Unk_1715a90_get(Unk_As<Unk_1715a90>(setting)))));
        } else {
            self->field_d8->Unk_SetText(nn::nex::String(Unk_GetText<char>(Unk_1715a90_get(Unk_As<Unk_1715a90>(setting)))));
        }
    }
    return nn::pia::Unk_165e060Value<0>();
}
