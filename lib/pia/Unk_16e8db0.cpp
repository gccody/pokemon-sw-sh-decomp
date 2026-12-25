// Scope: common
// An asynchronous NEX call of a session begun, like those of
// lib/pia/lifted/Unk_16df630.cpp.
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1655190;
struct Unk_16e8db0_Self_d0 {
    u8 _0[0xc];
    u32 field_c;
};
struct Unk_16e8db0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x70];
    Unk_16e8db0_Self_d0* field_d0;
    u8 _d8[0x68];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16e8db0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16e8db0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e8db0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16e8db0_Self, field_2c0, 0x2c0);
void Unk_1655190_update(Unk_1655190*);
bool Unk_159e850(void*, void*, void*);

// 0x71016e8db0
nn::pia::Unk_165e060 Unk_16e8db0(void* a0, void* a1, u32 a2) {
    Unk_16e8db0_Self* self = static_cast<Unk_16e8db0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr || *p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_2c0 != nullptr || self->field_154 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    void* p0 = self->field_140;
    Unk_16e8db0_Self_d0* p2 = self->field_d0;
    self->field_2c0 = p1_;
    p2->field_c = a2;
    if (Unk_159e850(self->field_58, p0, p2)) {
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_2c0));
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_2c0 = nullptr;
    return nn::pia::Unk_165e060Value<0xac5a>();
}
