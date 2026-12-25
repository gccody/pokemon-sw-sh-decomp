// Scope: common
#include <cstring>

#include <types.h>

// A row of bytes, and the bits that say which of its members were written.
template <u32 Flags>
struct Unk_104abb0_View {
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
    // The member at `Offset`, marked as written: null when the row is too short.
    template <class T>
    T* Unk_Slot(u32 offset, u64 index) {
        if (field_0 == nullptr || field_8 << 3 < (offset + sizeof(T)) * 8)
            return nullptr;
        Unk_Mark(index);
        return reinterpret_cast<T*>(field_0 + offset);
    }
    template <u32 Offset, u32 Index, class T>
    void Unk_Set2(const T& value) {
        if (field_0 != nullptr)
            *Unk_Slot<T>(Offset, Index) = value;
    }

    u8* field_0;
    u64 field_8;
    bool field_10[Flags];
    u8* field_18;
    u64 field_20;
};

struct Unk_104abb0_Self {
    u32 field_0;
    u16 field_4;
    u8 field_6;
    u8 field_7;
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_104abb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104abb0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_104abb0_Self, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_104abb0_Self, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_104abb0_Self, field_8, 0x8);

// 0x710104abb0
void Unk_104abb0(void* a0, void* a1) {
    const Unk_104abb0_Self* self = static_cast<const Unk_104abb0_Self*>(a0);
    Unk_104abb0_View<1>* row = static_cast<Unk_104abb0_View<1>*>(a1);
    if (row != nullptr) {
        row->Unk_Set<0x0, 0>(self->field_0);
        row->Unk_Set<0x4, 1>(self->field_4);
        row->Unk_Set<0x6, 2>(self->field_6);
        row->Unk_Set<0x7, 3>(self->field_7);
        row->Unk_Set<0x8, 4>(self->field_8);
    }
}
