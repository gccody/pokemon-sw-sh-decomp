// Scope: common
#include <cstring>

#include <types.h>

// A row of bytes, and the bits that say which of its members were written.
template <u32 Flags>
struct Unk_106e310_View {
    void Unk_Mark(u64 index) {
        u64 bit = field_20 + index;
        field_18[bit >> 3] |= 1 << (bit & 7);
    }
    // Writes the member at `Offset`, when the row is long enough.
    template <u32 Offset, u32 Index, class T>
    void Unk_Set(const T& value) {
        if (field_0 != nullptr && field_8 << 3 >= (Offset + sizeof(T)) * 8) {
            memcpy(field_0 + Offset, &value, sizeof(T));
            Unk_Mark(Index);
        }
    }
    // The bits are marked first.
    template <u32 Offset, u32 Index, class T>
    void Unk_Set2(const T& value) {
        if (field_0 != nullptr) {
            if (field_8 << 3 < (Offset + sizeof(T)) * 8)
                return;
            Unk_Mark(Index);
        }
        memcpy(field_0 + Offset, &value, sizeof(T));
    }

    u8* field_0;
    u64 field_8;
    bool field_10[Flags];
    u8* field_18;
    u64 field_20;
};

struct Unk_106e310_Self {
    u16 field_0;
    u32 field_4;
    u32 field_8;
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_106e310_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106e310_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_106e310_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_106e310_Self, field_c, 0xc);

// 0x710106e310
void Unk_106e310(void* a0, void* a1) {
    const Unk_106e310_Self* self = static_cast<const Unk_106e310_Self*>(a0);
    Unk_106e310_View<1>* row = static_cast<Unk_106e310_View<1>*>(a1);
    if (row != nullptr) {
        row->Unk_Set<0x0, 0>(self->field_0);
        row->Unk_Set<0x2, 1>(static_cast<u8>(self->field_4));
        row->Unk_Set<0x3, 2>(self->field_8);
        row->Unk_Set<0x7, 3>(self->field_c);
    }
}
