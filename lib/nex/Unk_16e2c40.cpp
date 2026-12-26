// Scope: common
// Pia's NEX login: starts a job (as 0x71016e3b70 does, with an empty text besides). The names are
// placeholders (lib/pia/README.md).
#include <nn/nex/String.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_1655190;
struct Unk_16ef5f0;
const s64* Unk_165c6b0();  // the ticks in a millisecond
struct Unk_27fa890_Data {
    u64 Unk_GetTimeAfter(s32 milliseconds) const { return *Unk_165c6b0() * milliseconds + field_30; }

    u8 _0[0x30];
    u64 field_30;  // the time
};
struct Unk_27fc0a8_Data {
    u8 _0[8];
    Unk_16ef5f0* field_8;
};
extern Unk_27fa890_Data* Unk_27fa890;
extern Unk_27fc0a8_Data* Unk_27fc0a8;
bool Unk_15b2140(void* a0, void* a1, u32 a2, void* text);
void Unk_1655190_update(Unk_1655190* job);
void Unk_16ef5f0_call(const Unk_16ef5f0* self, u32 a1);

struct Unk_16e2c40_Self {
    u8 _0[0x58];
    void* field_58;
    u8 _60[0xd8];
    u32 field_138;
    u8 field_140[0x14] __attribute__((aligned(8)));
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;  // the job's state, while it runs
    u8 _2c8[0x10];
    u64 field_2d8;  // its time limit
};
PKMN_OFFSET_ASSERT(Unk_16e2c40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16e2c40_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e2c40_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16e2c40_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16e2c40_Self, field_2d8, 0x2d8);

static inline bool Unk_Start(void* a0, void* a1, u32 a2, const nn::nex::String& text) {
    return Unk_15b2140(a0, a1, a2, const_cast<nn::nex::String*>(&text));
}

// 0x71016e2c40
// NON_MATCHING: field_58 and the string's vtable are loaded in the other order.
Unk_165e060 Unk_16e2c40(void* a0, void* a1, u32 a2) {
    auto* self = static_cast<Unk_16e2c40_Self*>(a0);
    auto* job = static_cast<u32*>(a1);
    Unk_165e060 result((Unk_165e060Value<0>()));
    if (job != nullptr) {
        if (*job == 1) return Unk_165e060Value<0x10c07>();
        if (self->field_2c0 != nullptr) return Unk_165e060Value<0x10c08>();
        if (self->field_154 == 1) return Unk_165e060Value<0x10c08>();
        self->field_2c0 = job;
        if (Unk_Start(self->field_58, self->field_140, a2, nn::nex::String(""))) {
            self->field_2d8 = Unk_27fa890->Unk_GetTimeAfter(10000);
            Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_2c0));
        } else {
            self->field_2c0 = nullptr;
            result = Unk_165e060Value<0xac5a>();
        }
    } else {
        result = Unk_165e060Value<0x10c07>();
    }
    if (result.m_Value != 0) {
        if (Unk_27fc0a8->field_8 != nullptr) Unk_16ef5f0_call(Unk_27fc0a8->field_8, a2);
    }
    self->field_138 = a2;
    return result;
}
