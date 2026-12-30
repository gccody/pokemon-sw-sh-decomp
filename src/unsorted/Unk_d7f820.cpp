// Scope: common
#include <types.h>

#include <cstring>

// A text's hash, with the text.
struct Unk_d7f820_Name {
    explicit Unk_d7f820_Name(const char* str) : field_0(0xcbf29ce484222645), field_8(str) {
        for (; *str != '\0'; ++str)
            field_0 = (field_0 ^ static_cast<u8>(*str)) * 0x100000001b3;
    }
    u64 field_0;
    const char* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d7f820_Name, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_d7f820_Name, 0x10);

struct Unk_d7f820_Value {
    u8 _0[0x40];
    char field_40[0x50];
};
PKMN_OFFSET_ASSERT(Unk_d7f820_Value, field_40, 0x40);
PKMN_SIZE_ASSERT(Unk_d7f820_Value, 0x90);

struct Unk_27e0700_Data {
    u8 _0[0x180];
    Unk_d7f820_Value field_180;
};
PKMN_OFFSET_ASSERT(Unk_27e0700_Data, field_180, 0x180);
PKMN_SIZE_ASSERT(Unk_27e0700_Data, 0x210);
extern Unk_27e0700_Data* Unk_27e0700;

struct Unk_d7f820_Self {
    u8 _0[0xa0];
    Unk_d7f820_Value field_a0;
};
PKMN_OFFSET_ASSERT(Unk_d7f820_Self, field_a0, 0xa0);
PKMN_SIZE_ASSERT(Unk_d7f820_Self, 0x130);

inline Unk_d7f820_Value Unk_Default() {
    return Unk_27e0700->field_180;
}

static inline void Unk_d7f820_Copy(void* destination, const Unk_d7f820_Value& value) {
    std::memcpy(destination, &value, sizeof(value));
}

// 0x7100d7f820 (Shield 0x7100d7f850)
// Takes the program's value if the text in this one is empty.
void Unk_d7f820(Unk_d7f820_Self* self) {
    const Unk_d7f820_Name name(self->field_a0.field_40);
    if (*name.field_8 == '\0')
        Unk_d7f820_Copy(&self->field_a0, Unk_Default());
}
