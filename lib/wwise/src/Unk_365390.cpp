// Scope: common
// A copy of an object with two arrays. Placeholder names.
#include "Unk_KeyArray.h"

extern "C" void* memcpy(void* dest, const void* src, size_t size);

struct Unk_365390_Item {
    u64 field_0, field_8, field_10;
};
struct Unk_365390_Counted {
    u64 field_0, field_8;
    u32 field_10;
    u32 field_14;
    u64 field_18;
    Unk_365390_Counted() : field_0(0), field_8(0), field_10(1), field_14(0), field_18(0) {}
};
PKMN_SIZE_ASSERT(Unk_365390_Counted, 0x20);

template <class T>
struct Unk_CopyArray : Unk_GrowArray<T> {
    bool Copy(const Unk_CopyArray& other) {
        u32 length = other.field_8;
        if (length != 0) {
            if (!this->Resize(length))
                return false;
            for (u32 i = 0; i < length; i++)
                this->field_0[i] = other.field_0[i];
        }
        return true;
    }
};

struct Unk_365390_Self {
    u8 field_0[0x88];
    Unk_CopyArray<Unk_365390_Item> field_88;
    u64 field_98;
    u64 field_a0;
    u32 field_a8;
    Unk_CopyArray<Unk_365390_Counted> field_b0;
    u64 field_c0;
    u32 field_c8;
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_365390_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_365390_Self, field_c0, 0xc0);

// 0x7100365390
void Unk_365390(Unk_365390_Self* self, const Unk_365390_Self* other) {
    self->field_c0 = other->field_c0;
    self->field_c8 = other->field_c8;
    self->field_d0 = other->field_d0;
    memcpy(self->field_0, other->field_0, 0x86);
    self->field_a8 = other->field_a8;
    self->field_a0 = other->field_a0;
    self->field_98 = other->field_98;
    self->field_88.Copy(other->field_88);
    self->field_b0.Copy(other->field_b0);
}
