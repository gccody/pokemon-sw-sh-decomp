// Scope: common
// A Pia mesh job's end: its call context is told, the times are kept for the statistics and the
// mesh is left.
#include <pia/common/Unk_16998e0.h>
#include <types.h>

struct Unk_16a8350;
// A time. It's passed by address: it has a destructor or a copy constructor.
struct Unk_16a8350_arg1 {
    explicit Unk_16a8350_arg1(u64 value) : field_0(value) {}
    Unk_16a8350_arg1(const Unk_16a8350_arg1& other) : field_0(other.field_0) {}
    u64 field_0;
};

struct Unk_16a1380_Self : nn::pia::common::StepSequenceJob {
    virtual void vf6();
    virtual void vf7();

    void Unk_RecordTime() const;
    bool Unk_IsDone() const {
        return field_58->m_State >= 2 && field_58->m_State <= 4;
    }

    Unk_1655080* field_58;
    Unk_1655080* field_60;
    u32 field_68;
    u8 _6c[2];
    u16 field_6e;
    u8 _70[0x10];
    u32 field_80;
    u8 _84[8];
    u32 field_8c;
    bool* field_90;
    u32 field_98;
    u8 _9c[0x10];
    s32 field_ac;
    u64 field_b0;  // when it began
    u64 field_b8;
    Unk_1655080 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_16a1380_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16a1380_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16a1380_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16a1380_Self, field_6e, 0x6e);
PKMN_OFFSET_ASSERT(Unk_16a1380_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16a1380_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_16a1380_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16a1380_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16a1380_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_16a1380_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16a1380_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16a1380_Self, field_c0, 0xc0);
PKMN_SIZE_ASSERT(Unk_16a1380_Self, 0xf0);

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

inline void Unk_16a1380_Self::Unk_RecordTime() const {
    const s64 ticks = Unk_27fa890->field_30 - field_b0;
    const s32 milliseconds = ticks / *Unk_165c6b0();
    if (milliseconds >= 0) {
        Unk_27fa8b8.field_120 = milliseconds;
        Unk_27fa8b8.field_12f = field_98;
    }
    Unk_16a14d0();
}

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
        self->Unk_RecordTime();
        Unk_27fa8b8.Unk_SetResult(nn::pia::Unk_165e060Value<0>());
        Unk_174dc60(Unk_27fc2d8, true);
    }
    Unk_16a7cd0(Unk_27fb2d8);
    return true;
}

struct Unk_1655330;
struct Unk_16a8380;
void Unk_1655330_set(Unk_1655330*);
void Unk_16a1880();
void* Unk_16a8380_get(const Unk_16a8380*);
void Unk_16c1160(void*, u32);

// Cancel the running step and its pending requests. If no error was
// supplied, report the same cancellation result as Unk_169ecd0.
// 0x71016a1c50 (Shield 0x71016a1cf0)
void Unk_16a1c50(void* a0, nn::pia::Unk_165e060 result) {
    auto* self = static_cast<Unk_16a1380_Self*>(a0);
    if (self->Unk_16559c0() && self->Unk_1655a80()) {
        self->field_48 = true;
        do {
            self->Unk_165bba0(2);
        } while (self->Unk_16559c0());
    }
    self->vf7();
    Unk_1655290(self->field_60);
    self->field_60->Unk_1655110();
    Unk_16a1880();
    self->field_80 = 0;
    if (self->field_68 != 0) {
        if (Unk_16a8380_get(static_cast<Unk_16a8380*>(Unk_27fb2d8)) != nullptr) {
            Unk_16c1160(Unk_16a8380_get(static_cast<Unk_16a8380*>(Unk_27fb2d8)), self->field_68);
        }
        self->field_68 = 0;
    }
    self->field_8c = 0;
    for (u32 i = 0; i < self->field_6e; ++i) {
        self->field_90[i] = false;
    }
    if (self->field_c0.m_State == 1) {
        Unk_1655330_set(reinterpret_cast<Unk_1655330*>(&self->field_c0));
    }
    if (self->field_58 != nullptr) {
        if (self->field_58->m_State == 1) {
            self->Unk_RecordTime();
            if (result.m_Value != 0) {
                if (!self->Unk_IsDone())
                    self->field_58->Unk_1655220(result);
                if (!Unk_16a8050(reinterpret_cast<u64>(Unk_27fb2d8))) {
                    Unk_27fa8b8.field_118 = result.m_Value;
                    Unk_27fa8b8.field_128 = self->field_ac;
                }
                Unk_16a7cd0(Unk_27fb2d8);
            } else {
                if (!self->Unk_IsDone())
                    self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
                if (!Unk_16a8050(reinterpret_cast<u64>(Unk_27fb2d8))) {
                    Unk_27fa8b8.field_118 = nn::pia::Unk_165e060Value<0x6c05>().m_Value;
                    Unk_27fa8b8.field_128 = self->field_ac;
                }
                Unk_16a7cd0(Unk_27fb2d8);
            }
        }
        self->field_58 = nullptr;
    }
    self->field_98 = 0;
}
