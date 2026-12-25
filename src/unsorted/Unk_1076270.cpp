// Scope: common
#include <types.h>
#include <cstring>
#include <new>

#include <types.h>

// A value that may be there.
template <class T>
class Unk_1076270_Optional {
public:
    Unk_1076270_Optional() : field_0(false) {}
    explicit Unk_1076270_Optional(const T& value) {
        new (&field_8) T(value);
        field_0 = true;
    }
    ~Unk_1076270_Optional() {
        if (field_0)
            field_0 = false;
    }

    bool field_0;
    union {
        T field_8;
    };
};

// A row of bytes, and the bits that say which of its members were written.
template <u32 Flags>
struct Unk_1076270_View {
    Unk_1076270_View(u8* bytes, u64 count, u8* bits, u64 bit)
        : field_0(bytes), field_8(count), field_10(), field_18(bits), field_20(bit) {}
    // The `Count` bytes from `Offset` on, when the row is long enough.
    template <u32 Offset, u32 Index, u32 Count, u32 N>
    Unk_1076270_Optional<Unk_1076270_View<N>> Unk_Sub() const {
        if (field_0 != nullptr && field_8 << 3 >= (Offset + Count) * 8)
            return Unk_1076270_Optional<Unk_1076270_View<N>>(
                Unk_1076270_View<N>(field_0 + Offset, Count, field_18, field_20 + Index));
        return Unk_1076270_Optional<Unk_1076270_View<N>>();
    }
    bool Unk_Holds(u64 bits) const { return field_8 << 3 >= bits; }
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
        if (field_0 != nullptr && field_8 << 3 >= (Offset + sizeof(T)) * 8 && value != nullptr) {
            memcpy(field_0 + Offset, value, sizeof(T));
            Unk_Mark(Index);
        }
    }
    // The same, with the value tested first.
    template <u32 Bit, u32 Count, u32 Index, u32 Max, class T>
    void Unk_SetEnum(const T& from) {
        if (field_0 == nullptr)
            return;
        T value = from;
        bool fits = field_8 << 3 >= Bit + Count;
        if (value <= Max & fits) {
            Unk_Or<Bit, Count>(value);
            Unk_Mark(Index);
        }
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
    template <class T>
    T* Unk_Slot(u32 offset, u64 index) {
        if (field_0 != nullptr && field_8 << 3 >= (offset + sizeof(T)) * 8) {
            Unk_Mark(index);
            return reinterpret_cast<T*>(field_0 + offset);
        }
        return nullptr;
    }
    template <u32 Offset, u32 Index, class T>
    void Unk_Set2(const T& value) {
        *Unk_Slot<T>(Offset, Index) = value;
    }

    u8* field_0;
    u64 field_8;
    bool field_10[Flags];
    u8* field_18;
    u64 field_20;
};

struct Unk_1076270_Self {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4[0xc];
    u8 field_10[0x30];
    u8 field_40[0x30];
    u8 field_70[0x30];
};
PKMN_OFFSET_ASSERT(Unk_1076270_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1076270_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1076270_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1076270_Self, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1076270_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1076270_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1076270_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1076270_Self, field_70, 0x70);
void Unk_10759d0(void*, void*);

// 0x7101076270
void Unk_1076270(void* a0, void* a1) {
    const Unk_1076270_Self* self = static_cast<const Unk_1076270_Self*>(a0);
    Unk_1076270_View<3>* row = static_cast<Unk_1076270_View<3>*>(a1);
    if (row != nullptr) {
        row->Unk_SetEnum<0, 2, 0, 3>(self->field_0);
        row->Unk_SetEnum<2, 2, 1, 2>(self->field_1);
        row->Unk_Set<0x1, 2>(self->field_2);
        row->Unk_Set<0x2, 3>(self->field_3);
        {
            auto part = row->Unk_Sub<0x3, 0x4, 0x11, 1>();
            Unk_10759d0(const_cast<void*>(static_cast<const void*>(self->field_10)),
                        part.field_0 ? &part.field_8 : nullptr);
        }
        {
            auto part = row->Unk_Sub<0x14, 0xa, 0x11, 1>();
            Unk_10759d0(const_cast<void*>(static_cast<const void*>(self->field_40)),
                        part.field_0 ? &part.field_8 : nullptr);
        }
        {
            auto part = row->Unk_Sub<0x25, 0x10, 0x11, 1>();
            Unk_10759d0(const_cast<void*>(static_cast<const void*>(self->field_70)),
                        part.field_0 ? &part.field_8 : nullptr);
        }
    }
}
