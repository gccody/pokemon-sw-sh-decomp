// Scope: common
#include <types.h>

struct Unk_Time {
    Unk_Time() {}
    Unk_Time(u64 value) : m_value(value) {}
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
extern bool Unk_244f0f0;
extern u64 Unk_27f3570;  // the last time read
Unk_Time Unk_15bde80(bool a0);
Unk_Time Unk_15be030();
void Unk_15b8dc0(const char* file, u32 line, u32 code, u32 arg);

inline Unk_Time Unk_Now() {
    Unk_Time now = Unk_244f0f0 ? Unk_15bde80(0) : Unk_15be030();
    Unk_27f3570 = now.m_value;
    return now;
}
struct Unk_15cc270_Self {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
};

// 0x71015cc270
bool Unk_15cc270(void* a0) {
    Unk_15cc270_Self* self = static_cast<Unk_15cc270_Self*>(a0);
    if (self->field_28 != 2) {
        Unk_15b8dc0("C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/Chrono.cpp", 47, 0xe000000e, 0);
        return false;
    }
    self->field_28 = 2;
    self->field_20 = 0;
    self->field_18 = Unk_Now().m_value - self->field_10;
    self->field_28 = 0;
    return true;
}
