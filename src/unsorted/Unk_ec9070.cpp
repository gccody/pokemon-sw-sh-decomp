// Scope: common
#include <types.h>
#include <algorithm>
#include <array>
#include <atomic>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_2771620.h"

struct Unk_ec9070_Entry {
    u32 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    const char* field_20;
    u64 field_28;
    Unk_239a418_Ref2<Unk_239a418> field_30;

    Unk_ec9070_Entry(Unk_ec9070_Entry&&);
    Unk_ec9070_Entry& operator=(Unk_ec9070_Entry&& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        field_20 = other.field_20;
        field_28 = other.field_28;
        field_30 = std::move(other.field_30);
        return *this;
    }
};

struct Unk_ec9070_Self {
    u8 _0[0x60];
    std::vector<Unk_ec9070_Entry, Unk_2771620_Allocator<Unk_ec9070_Entry>>* field_60;
    u8 _68[0x80 - 0x68];
    std::vector<Unk_ec9070_Entry, Unk_2771620_Allocator<Unk_ec9070_Entry>>* field_80;
    u8 _88[0xa4 - 0x88];
    u32 field_a4;
    u32 field_a8;
    u8 _ac[0x1c0 - 0xac];
    s32 field_1c0;
};

// 0x7100ec9070
void Unk_ec9070(void* a0) {
    Unk_ec9070_Self* self = static_cast<Unk_ec9070_Self*>(a0);
    if (self->field_1c0 != -1) {
        auto& entries = *self->field_80;
        for (u64 i = 0; entries.size() > i; ++i) {
            if (entries[i].field_0 == self->field_1c0) {
                entries.erase(entries.begin() + i);
                break;
            }
        }
    }
    self->field_a8 =
        std::uniform_int_distribution<u64>(0, self->field_80->size() - 1)(*Unk_24ba5a8->field_98);
}
