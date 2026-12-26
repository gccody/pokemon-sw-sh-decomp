// Scope: common
// NEX: an object's periodic work, each part at its own interval.
#include <types.h>

struct Unk_Time {
    Unk_Time(u64 value) : m_value(value) {}
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
inline Unk_Time operator+(const Unk_Time& time, int milliseconds) {
    if (milliseconds < 0) {
        return Unk_Time(time.m_value - -milliseconds);
    }
    return Unk_Time(time.m_value + milliseconds);
}
extern u64 Unk_27f3570;  // the last time read
extern int Unk_2450db0;
extern int Unk_2450da4;
extern int Unk_2450db4;

void Unk_15c9c60(void* self);
void Unk_15e02d0(void* self);
void Unk_15e04e0(void* self);
void Unk_15e1bd0(void* self);
struct Unk_15dd3e0_Self;
void Unk_15e3df0(Unk_15dd3e0_Self* self, const Unk_Time& now);
void Unk_15e4270(void* self);

struct Unk_15e4150_Self {
    u8 _0[0x90];
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x14];
    u32 field_b4;
    u8 _b8[0x78];
    bool field_130;
    u64 field_138;
    u64 field_140;
};
PKMN_OFFSET_ASSERT(Unk_15e4150_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_15e4150_Self, field_138, 0x138);

// 0x71015e4150
void Unk_15e4150(void* a0) {
    Unk_15e4150_Self* self = static_cast<Unk_15e4150_Self*>(a0);
    const u64 now = Unk_27f3570;
    const Unk_Time time(now);
    if (self->field_130 && self->field_138 < now) {
        Unk_15e4270(self);
        self->field_138 = (Unk_Time(now) + Unk_2450db0).m_value;
    }
    if (now > self->field_90) {
        Unk_15e1bd0(self);
        Unk_15e02d0(self);
        self->field_90 = (Unk_Time(now) + Unk_2450da4).m_value;
    }
    if (now > self->field_140) {
        if (self->field_b4 == 2 || self->field_b4 == 3) {
            self->field_98 = 0;
            Unk_15c9c60(self->field_a0);
        }
        Unk_15e04e0(self);
        Unk_15e3df0(reinterpret_cast<Unk_15dd3e0_Self*>(self), time);
        self->field_140 = (Unk_Time(now) + Unk_2450db4).m_value;
    }
}
