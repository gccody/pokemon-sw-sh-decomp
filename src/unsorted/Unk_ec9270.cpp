// Scope: common
#include <types.h>
#include <algorithm>
#include <array>
#include <atomic>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_2771620.h"

// A name: its hash, characters and length, and what holds them.
struct Unk_8a9570_Name {
    Unk_8a9570_Name() : field_0(0xcbf29ce484222645), field_8(""), field_10(0) {}  // the hash of ""
    Unk_8a9570_Name(const Unk_8a9570_Name& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {}
    static const Unk_8a9570_Name& Unk_Default() {
        static const Unk_8a9570_Name s_default;
        return s_default;
    }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref2<Unk_239a418> field_18;
};

struct Unk_ec9270_Sound {
    u64 field_0;
    u64 field_8;
    // A Unk_8a9570_Name's fields.
    u64 field_10;
    const char* field_18;
    u64 field_20;
    Unk_239a418_Ref2<Unk_239a418> field_28;

    const Unk_8a9570_Name& Unk_Name() const {
        return reinterpret_cast<const Unk_8a9570_Name&>(field_10);
    }
};

struct Unk_ec9270_Entry {
    u32 field_0;
    Unk_ec9270_Sound field_8;
};

struct Unk_ec9270_Self {
    u8 _0[0x60];
    std::vector<Unk_ec9270_Entry, Unk_2771620_Allocator<Unk_ec9270_Entry>>* field_60;
    u8 _68[0x80 - 0x68];
    std::vector<Unk_ec9270_Entry, Unk_2771620_Allocator<Unk_ec9270_Entry>>* field_80;
    u8 _88[0xa4 - 0x88];
    u32 field_a4;
    u32 field_a8;
    u8 _ac[0x1c0 - 0xac];
    s32 field_1c0;
};

// 0x7100ec9270
Unk_8a9570_Name Unk_ec9270(void* a0) {
    Unk_ec9270_Self* self = static_cast<Unk_ec9270_Self*>(a0);
    if (self->field_60->size() == 0 || self->field_80->size() == 0)
        return Unk_8a9570_Name::Unk_Default();
    if (self->field_60->at(self->field_a4).field_8.field_0 == 0x83f48976e4060ce4)
        return self->field_80->at(self->field_a8).field_8.Unk_Name();
    return self->field_60->at(self->field_a4).field_8.Unk_Name();
}
