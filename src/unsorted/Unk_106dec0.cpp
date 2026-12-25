// Scope: common
#include <types.h>
struct Unk_106dec0_Pair {
    u64 field_0;
    u64 field_8;
};
#include <cstring>

#include <types.h>

// A row of bytes, and the bits that say which of its members were written.
template <u32 Flags>
struct Unk_106dec0_View {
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
    // The same from a pointer that may be null.
    template <u32 Offset, u32 Index, class T>
    void Unk_SetFrom(const T* value) {
        if (value == nullptr)
            return;
        Unk_Set<Offset, Index>(*value);
    }
    // Sets the `Count` bits at `Bit` that `value` has.
    template <u32 Bit, u32 Count, class T>
    void Unk_Or(const T& value) {
        u8* bytes = field_0;
        for (u32 i = 0; i < Count; i++)
            if (value >> i & 1)
                bytes[(Bit + i) >> 3] |= 1 << ((Bit + i) & 7);
    }
    template <u32 Bit, u32 Count, u32 Index, class T>
    void Unk_SetBits(const T& value) {
        if (field_0 != nullptr && field_8 << 3 >= Bit + Count) {
            Unk_Or<Bit, Count>(value);
            Unk_Mark(Index);
        }
    }
    // The same for a value that has a largest one.
    template <u32 Bit, u32 Count, u32 Index, u32 Max, class T>
    void Unk_SetBitsMax(const T& value) {
        if (field_0 != nullptr && field_8 << 3 >= Bit + Count && value <= Max) {
            Unk_Or<Bit, Count>(value);
            Unk_Mark(Index);
        }
    }
    void Unk_SetFlag(u32 bit, u32 index, bool value) {
        if (field_0 != nullptr && field_8 << 3 >= bit + 1) {
            if (value)
                field_0[bit >> 3] |= 1 << (bit & 7);
            Unk_Mark(index);
        }
    }

    // The member at `Offset`, marked as written: null when the row is too short.
    template <class T, u32 Offset, u32 Index>
    T* Unk_Slot() {
        if (field_0 != nullptr && field_8 << 3 >= (Offset + sizeof(T)) * 8) {
            Unk_Mark(Index);
            return reinterpret_cast<T*>(field_0 + Offset);
        }
        return nullptr;
    }
    template <u32 Offset, u32 Index, class T>
    void Unk_Set2(const T& value) {
        *Unk_Slot<T, Offset, Index>() = value;
    }

    u8* field_0;
    u64 field_8;
    bool field_10[Flags];
    u8* field_18;
    u64 field_20;
};

struct Unk_106dec0_Self {
    Unk_106dec0_Pair field_0;
    Unk_106dec0_Pair field_10;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_106dec0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106dec0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106dec0_Self, field_20, 0x20);

// 0x710106dec0
void Unk_106dec0(void* a0, void* a1) {
    const Unk_106dec0_Self* self = static_cast<const Unk_106dec0_Self*>(a0);
    Unk_106dec0_View<1>* row = static_cast<Unk_106dec0_View<1>*>(a1);
    if (row != nullptr) {
        Unk_106dec0_Pair* pair = row->Unk_Slot<Unk_106dec0_Pair, 0, 0>();
        *pair = self->field_0;
        pair = row->Unk_Slot<Unk_106dec0_Pair, 0x10, 1>();
        *pair = self->field_10;
        row->Unk_Set<0x20, 2>(self->field_20);
    }
}
