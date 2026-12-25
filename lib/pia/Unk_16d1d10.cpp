// Scope: common
// nn::pia: a station's location that changed: when each request that names the old one is sent next.
#include "pia/common/Unk_1653bb0_flags.h"
#include "pia/common/Unk_1749cd0.h"

struct Unk_1749dc0;
struct Unk_1749ea0;
struct Unk_1749ea0_arg1;
struct Unk_165c600 {
    u64 field_0;
};
bool Unk_1749dc0_check(const Unk_1749dc0*);
bool Unk_1749ea0_check(const Unk_1749ea0*, const Unk_1749ea0_arg1*);
void Unk_165c600_call(Unk_165c600*);  // the time now
s64* Unk_165c6b0();                   // the ticks of a millisecond

static inline u64 Unk_After(s32 milliseconds) {
    u64 ticks = *Unk_165c6b0() * milliseconds;
    Unk_165c600 now = {0};
    Unk_165c600_call(&now);
    return now.field_0 + ticks;
}

struct Unk_16d1d10_Station {
    virtual ~Unk_16d1d10_Station();
    virtual void vf2(const nn::pia::Unk_1653bb0_flags&) const;

    u8 field_8[0x80];  // its location
    bool field_88;
    u64 field_90;      // when it's sent next
};
PKMN_OFFSET_ASSERT(Unk_16d1d10_Station, field_88, 0x88);

struct Unk_16d1d10_Entry {
    Unk_16d1d10_Entry* prev;
    Unk_16d1d10_Entry* next;
    Unk_16d1d10_Station data;
};
struct Unk_16d1d10_Self {
    u8 _0[0x1d0];
    Unk_16d1d10_Entry* field_1d0;
    Unk_16d1d10_Entry* field_1d8;

    Unk_16d1d10_Entry* Unk_End() { return reinterpret_cast<Unk_16d1d10_Entry*>(&field_1d0); }
};

static inline const nn::pia::Unk_1749cf0* Unk_Location(const void* location) {
    return static_cast<const nn::pia::Unk_1749cf0*>(location);
}

// 0x71016d1d10
void Unk_16d1d10(Unk_16d1d10_Self* self, Unk_16d1d10_Station* station) {
    s32 delay = 2000;
    Unk_16d1d10_Entry* end = self->Unk_End();
    for (Unk_16d1d10_Entry* entry = self->field_1d8; entry != end; entry = entry->next) {
        Unk_16d1d10_Station* other = &entry->data;
        const void* location = other->field_8;
        if (Unk_1749dc0_check(static_cast<const Unk_1749dc0*>(location)) &&
            Unk_Location(location)->Unk_1749e60(*Unk_Location(station->field_8)) &&
            !Unk_1749ea0_check(static_cast<const Unk_1749ea0*>(location),
                               reinterpret_cast<const Unk_1749ea0_arg1*>(station->field_8)) &&
            other->field_88) {
            other->field_90 = Unk_After(delay);
            station->vf2(nn::pia::Unk_1653bb0_flags(0x20000));
            other->vf2(nn::pia::Unk_1653bb0_flags(0x20000));
            delay += 100;
        }
    }
}
