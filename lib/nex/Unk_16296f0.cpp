// Scope: common
// NEX: a connection starts: its callbacks, its times, and what waited to be sent.
#include <types.h>

struct Unk_162ad70;
struct Unk_15bb700;
struct Unk_162ad70_arg1 {
    void* _0[8];
};
void Unk_162ad70_set(Unk_162ad70* self, const Unk_162ad70_arg1* value);
void Unk_15bb700_write(Unk_15bb700* self, const void* data, size_t size);
u32 Unk_162a330(void* self, size_t data, size_t size, void* sent);
extern const Unk_162ad70_arg1 Unk_2453cf8 __attribute__((visibility("hidden")));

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
extern bool Unk_244f0f0;
extern u64 Unk_27f3570;  // the last time read
Unk_Time Unk_15bde80(u32 arg);
Unk_Time Unk_15be030();
inline Unk_Time Unk_Now() {
    Unk_Time now = Unk_244f0f0 ? Unk_15bde80(0) : Unk_15be030();
    Unk_27f3570 = now.m_value;
    return now;
}

struct Unk_16296f0_Mutex {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    void Enter() { vf2(); }
    void Leave() { vf4(); }
};

struct Unk_16296f0_Self {
    u32 field_0;
    u8 _4[0x54];
    u8* field_58;
    u8 _60[8];
    Unk_162ad70* field_68;
    u64 field_70;
    u8 _78[8];
    u64 field_80;
    int field_88;  // milliseconds
    u8* field_90;
    u8* field_98;
    u8 _a0[0x48];
    Unk_16296f0_Mutex field_e8;
};
PKMN_OFFSET_ASSERT(Unk_16296f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16296f0_Self, field_e8, 0xe8);

// 0x71016296f0
void Unk_16296f0(void* a0, const void* data, size_t size) {
    Unk_16296f0_Self* self = static_cast<Unk_16296f0_Self*>(a0);
    self->field_e8.Enter();
    Unk_162ad70_arg1 callbacks = Unk_2453cf8;
    Unk_162ad70_set(self->field_68, &callbacks);
    const Unk_Time now = Unk_Now();
    const Unk_Time last = now + self->field_88 * 5;
    const Unk_Time next = now + self->field_88;
    self->field_80 = last.m_value;
    self->field_70 = next.m_value;
    if (size != 0) {
        Unk_15bb700_write(reinterpret_cast<Unk_15bb700*>(self->field_58 + 0x10), data, size);
    }
    self->field_0 = 0;
    if (self->field_90 != self->field_98) {
        size_t sent = 0;
        if (Unk_162a330(self, reinterpret_cast<size_t>(self->field_90), self->field_98 - self->field_90, &sent) == 0) {
            self->field_98 = self->field_90;
        }
    }
    self->field_e8.Leave();
}
