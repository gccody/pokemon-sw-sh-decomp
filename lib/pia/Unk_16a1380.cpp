// Scope: common
// A Pia mesh job's end: its call context is told, the times are kept for the statistics and the
// mesh is left.
#include <pia/common/Unk_165e060.h>
#include <types.h>

struct Unk_16a8350;
// A time. It's passed by address: it has a destructor or a copy constructor.
struct Unk_16a8350_arg1 {
    explicit Unk_16a8350_arg1(u64 value) : field_0(value) {}
    Unk_16a8350_arg1(const Unk_16a8350_arg1& other) : field_0(other.field_0) {}
    u64 field_0;
};
struct Unk_1655080 {
    void Unk_16551b0(nn::pia::Unk_165e060 result);
};
struct Unk_16a1380_Self {
    u8 _0[0x58];
    Unk_1655080* field_58;
    u8 _60[0x38];
    u32 field_98;
    u8 _9c[0x14];
    u64 field_b0;  // when it began
};
PKMN_OFFSET_ASSERT(Unk_16a1380_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16a1380_Self, field_b0, 0xb0);
// What Pia keeps for the statistics.
struct Unk_27fa8b8_Data {
    void Unk_SetResult(const nn::pia::Unk_165e060& result) {
        field_118 = result.m_Value;
        field_128 = -1;
        field_12f = -1;
    }
    u8 _0[0x118];
    u32 field_118;
    u8 _11c[4];
    s32 field_120;
    u8 _124[4];
    s32 field_128;
    u8 _12c[3];
    u8 field_12f;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_12f, 0x12f);
struct Unk_27fa890_Data {
    u8 _0[0x30];
    u64 field_30;  // now
};
void Unk_16a8350_set(Unk_16a8350*, Unk_16a8350_arg1);
bool Unk_16a8050(u64);
s64* Unk_165c6b0();
void Unk_16a14d0();
void Unk_174dc60(u64, bool);
void Unk_16a7cd0(void*);
extern void* Unk_27fb2d8;
extern Unk_27fa890_Data* Unk_27fa890;
extern Unk_27fa8b8_Data Unk_27fa8b8;
extern u64 Unk_27fc2d8;

// 0x71016a1380
bool Unk_16a1380(void* a0) {
    auto* self = static_cast<Unk_16a1380_Self*>(a0);
    if (self->field_58 != nullptr) {
        self->field_58->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        self->field_58 = nullptr;
    }
    self->field_98 = 4;
    Unk_16a8350_set(static_cast<Unk_16a8350*>(Unk_27fb2d8),
                    Unk_16a8350_arg1(Unk_27fa890->field_30));
    if (!Unk_16a8050(reinterpret_cast<u64>(Unk_27fb2d8))) {
        const s64 ticks = Unk_27fa890->field_30 - self->field_b0;
        const s32 milliseconds = ticks / *Unk_165c6b0();
        if (milliseconds >= 0) {
            Unk_27fa8b8.field_120 = milliseconds;
            Unk_27fa8b8.field_12f = self->field_98;
        }
        Unk_16a14d0();
        Unk_27fa8b8.Unk_SetResult(nn::pia::Unk_165e060Value<0>());
        Unk_174dc60(Unk_27fc2d8, true);
    }
    Unk_16a7cd0(Unk_27fb2d8);
    return true;
}
