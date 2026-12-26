// Scope: common
// NEX: starts an object's job once, and sets when its periodic work (0x71015e4150) is due.
#include <nn/nex/InstanceTable.h>
#include <nn/nex/RootObject.h>
#include <types.h>

void Unk_15d9560(void* job, u32 a1);
extern int Unk_2450da4;

struct Unk_Time {
    Unk_Time(u64 value) : m_value(value) {}
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
inline Unk_Time operator+(const Unk_Time& time, int ms) {
    return Unk_Time(ms < 0 ? time.m_value - static_cast<s64>(-ms) : time.m_value + ms);
}
Unk_Time Unk_15b8d60();  // the time

struct Unk_2450b98 : nn::nex::RootObject {
    Unk_2450b98(u32 a1, u64 a2);
    ~Unk_2450b98() override;

    u8 _8[0x40];
};
struct Unk_15e4810_Self;

// The job.
struct Unk_2450e88 : Unk_2450b98 {
    explicit Unk_2450e88(Unk_15e4810_Self* owner) : Unk_2450b98(5, 0), field_48(0), field_50(owner) {
        Unk_15d9560(this, 1);
    }
    ~Unk_2450e88() override;

    u32 field_48;
    Unk_15e4810_Self* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2450e88, field_48, 0x48);
PKMN_SIZE_ASSERT(Unk_2450e88, 0x58);

struct Unk_15e4810_Self {
    u8 _0[0x10];
    void* field_10;
    u8 _18[8];
    Unk_2450e88* field_20;
    u8 _28[0x68];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_15e4810_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15e4810_Self, field_90, 0x90);

// 0x71015e4810
bool Unk_15e4810(void* a0, void* a1) {
    auto* self = static_cast<Unk_15e4810_Self*>(a0);
    Unk_ScopedCoreLock lock;
    if (self->field_10 != nullptr) {
        return false;
    }
    self->field_10 = a1;
    self->field_90 = (Unk_15b8d60() + Unk_2450da4).m_value;
    self->field_20 = new Unk_2450e88(self);
    return true;
}
