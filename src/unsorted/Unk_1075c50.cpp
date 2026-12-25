// Scope: common
//
// The last three values a record received, the newest first. Placeholder
// names: rename them once the classes are known.
#include <arm_neon.h>
#include <types.h>

// Four floats, zeroes when nothing is given.
struct Unk_1076180_Value {
    Unk_1076180_Value() : field_0(vdupq_n_f32(0.0f)) {}
    Unk_1076180_Value(const Unk_1076180_Value&) = default;
    Unk_1076180_Value& operator=(const Unk_1076180_Value&) = default;

    float32x4_t field_0;
};

struct Unk_1075c50_Entry {
    Unk_1075c50_Entry() : field_0(0), field_1(0), field_10(), field_20(0.0f) {}
    Unk_1075c50_Entry(u8 number, u8 kind, const Unk_1076180_Value& value, f32 a3)
        : field_0(number), field_1(kind), field_10(value), field_20(a3) {}

    u8 field_0;  // a number modulo 32
    u8 field_1;
    Unk_1076180_Value field_10;
    f32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1075c50_Entry, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1075c50_Entry, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_1075c50_Entry, 0x30);

struct Unk_1075c50 {
    struct Entries {
        Unk_1075c50_Entry field_0[3];
    };

    Unk_1075c50();
    Unk_1075c50(u8 a0, u8 a1, u8 a2, u8 a3, const Entries& entries)
        : field_0(a0), field_1(a1), field_2(a2), field_3(a3), field_10(entries) {}

    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    Entries field_10;
};
PKMN_OFFSET_ASSERT(Unk_1075c50, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_1075c50, 0xa0);

// 0x7101075c50
Unk_1075c50::Unk_1075c50()
    : Unk_1075c50(0,
                  0,
                  0,
                  0,
                  Entries{{Unk_1075c50_Entry(), Unk_1075c50_Entry(), Unk_1075c50_Entry()}}) {}

// 0x7101076180
void Unk_1076180(void* a0, u8 kind, void* value, f32 a3) {
    Unk_1075c50* self = static_cast<Unk_1075c50*>(a0);
    const Unk_1075c50_Entry* entries = self->field_10.field_0;
    self->field_10 =
        Unk_1075c50::Entries{{Unk_1075c50_Entry((entries[0].field_0 + 1) & 0x1f, kind,
                                                *static_cast<const Unk_1076180_Value*>(value), a3),
                              entries[0], entries[1]}};
}
